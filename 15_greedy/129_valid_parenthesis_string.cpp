// LeetCode 678. Valid Parenthesis String (Medium)
// NeetCode 150 #129 | Pattern: Greedy
//
// Problem: '(' , ')' and '*' where '*' can be '(', ')' or empty. Can the string be valid?
// Approach: Track the RANGE [lo, hi] of possible open-paren counts.
//   '(' : lo+1, hi+1.   ')' : lo-1, hi-1.   '*' : lo-1 (treat as ')'), hi+1 (treat as '(').
//   1. hi < 0 -> too many ')' even in the best case -> false.
//   2. Clamp lo at 0 (a negative open count isn't a real option).
//   3. Valid if 0 is possible at the end (lo == 0).
// Time O(n), Space O(1)
// Edge cases: "*" alone -> true; "(*)))" -> false.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool checkValidString(string s) {
        int lo = 0, hi = 0;                      // min and max possible open count
        for (char c : s) {
            if (c == '(') { ++lo; ++hi; }
            else if (c == ')') { --lo; --hi; }
            else { --lo; ++hi; }                 // '*' widens the range
            if (hi < 0) return false;
            lo = max(lo, 0);
        }
        return lo == 0;
    }
};
