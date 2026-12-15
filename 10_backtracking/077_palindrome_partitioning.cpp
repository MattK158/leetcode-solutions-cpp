// LeetCode 131. Palindrome Partitioning (Medium)
// NeetCode 150 #077 | Pattern: Backtracking
//
// Problem: All ways to cut s into pieces that are each palindromes.
// Approach: Backtracking on the cut position.
//   From index i, try every end j. If s[i..j] is a palindrome, take it and recurse from j + 1.
// Time O(n * 2^n), Space O(n)
// Optimization: precompute isPal[i][j] with DP to make each check O(1).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    bool isPal(const string& s, int l, int r) {
        while (l < r) if (s[l++] != s[r--]) return false;
        return true;
    }
    void bt(const string& s, int i, vector<string>& cur, vector<vector<string>>& res) {
        if (i == (int)s.size()) { res.push_back(cur); return; }   // the whole string is cut
        for (int j = i; j < (int)s.size(); ++j) {
            if (!isPal(s, i, j)) continue;       // this piece isn't a palindrome
            cur.push_back(s.substr(i, j - i + 1));
            bt(s, j + 1, cur, res);
            cur.pop_back();
        }
    }
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> cur;
        bt(s, 0, cur, res);
        return res;
    }
};
