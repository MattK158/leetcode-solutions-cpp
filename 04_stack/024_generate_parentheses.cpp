// LeetCode 22. Generate Parentheses (Medium)
// NeetCode 150 #024 | Pattern: Stack
//
// Problem: All valid strings of n pairs of parentheses.
// Approach: Backtracking with two counters.
//   1. You may add '(' while open < n.
//   2. You may add ')' while close < open (never close more than you opened).
//   3. These two rules generate only valid strings, so no checking is needed at the end.
// Time O(4^n / sqrt(n)) (the nth Catalan number of results), Space O(n) recursion
// Edge cases: n = 1 -> ["()"].

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    void build(int n, int open, int close, string& cur, vector<string>& res) {
        if ((int)cur.size() == 2 * n) { res.push_back(cur); return; }       // complete string
        if (open < n) { cur.push_back('('); build(n, open + 1, close, cur, res); cur.pop_back(); }
        if (close < open) { cur.push_back(')'); build(n, open, close + 1, cur, res); cur.pop_back(); }
    }
public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string cur;                              // shared buffer; push/pop = choose/un-choose
        build(n, 0, 0, cur, res);
        return res;
    }
};
