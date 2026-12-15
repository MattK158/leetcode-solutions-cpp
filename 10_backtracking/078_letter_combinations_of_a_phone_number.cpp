// LeetCode 17. Letter Combinations of a Phone Number (Medium)
// NeetCode 150 #078 | Pattern: Backtracking
//
// Problem: All letter strings a digit string (2-9) could represent on a phone keypad.
// Approach: Backtracking, one digit per level, trying each of its letters.
// Time O(4^n * n), Space O(n)
// Edge cases: empty input -> [] (not [""]).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    const vector<string> keys = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
    void bt(const string& d, int i, string& cur, vector<string>& res) {
        if (i == (int)d.size()) { res.push_back(cur); return; }
        for (char c : keys[d[i] - '0']) {        // each letter on this key
            cur.push_back(c);
            bt(d, i + 1, cur, res);
            cur.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        vector<string> res;
        if (digits.empty()) return res;
        string cur;
        bt(digits, 0, cur, res);
        return res;
    }
};
