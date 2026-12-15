#!/usr/bin/env python3
"""Compile each solution with its test cases (from cases.txt) and run it.

Usage (from the repo root):  python3 tests/run_tests.py            # all tests
                             python3 tests/run_tests.py 019 043     # only these problems
Needs g++ with C++17. Uses AddressSanitizer/UBSan when available.
"""
import glob, os, re, subprocess, sys, tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
cases = dict(re.findall(r'@(\d+)\n(.*?)(?=\n@|\Z)', open(os.path.join(ROOT, 'tests', 'cases.txt')).read(), re.S))
files = {os.path.basename(f)[:3]: f for f in glob.glob(os.path.join(ROOT, '*', '*.cpp'))}
only = set(sys.argv[1:])

HELPERS = r'''
static int fails = 0;
#define CHECK(x) do { if (!(x)) { printf("  FAIL: %s\n", #x); ++fails; } } while (0)
static ListNode* mk(initializer_list<int> v) { ListNode d; ListNode* t = &d; for (int x : v) { t->next = new ListNode(x); t = t->next; } return d.next; }
static vector<int> tov(ListNode* h) { vector<int> r; while (h) { r.push_back(h->val); h = h->next; } return r; }
'''

def build(src, exe):
    for flags in (['-fsanitize=address,undefined'], []):   # fall back if sanitizers are unavailable
        r = subprocess.run(['g++', '-std=c++17', '-O1', '-w', *flags, src, '-o', exe], capture_output=True, text=True)
        if r.returncode == 0:
            return None
    return r.stderr

passed = failed = 0
with tempfile.TemporaryDirectory() as tmp:
    for num, body in sorted(cases.items()):
        if only and num not in only:
            continue
        src, exe = os.path.join(tmp, 't.cpp'), os.path.join(tmp, 't')
        open(src, 'w').write(f'#include "{files[num]}"\n{HELPERS}\nint main() {{ {body.strip()} return fails ? 1 : 0; }}\n')
        err = build(src, exe)
        name = os.path.relpath(files[num], ROOT)
        if err:
            print(f'COMPILE ERROR {name}\n{err[:600]}'); failed += 1; continue
        r = subprocess.run([exe], capture_output=True, text=True, timeout=60,
                           env={**os.environ, 'ASAN_OPTIONS': 'detect_leaks=0'})
        if r.returncode or 'runtime error' in r.stderr:
            print(f'FAIL {name}\n{r.stdout}{r.stderr[:400]}'); failed += 1
        else:
            passed += 1
print(f'{passed} passed, {failed} failed')
sys.exit(1 if failed else 0)
