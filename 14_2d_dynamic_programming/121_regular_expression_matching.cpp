// LeetCode 10. Regular Expression Matching (Hard)
// NeetCode 150 #121 | Pattern: 2-D Dynamic Programming
//
// Problem: Match the whole string s against pattern p, where '.' is any char and 'x*' is zero or more of x.
// Approach: dp[i][j] = s[i..] matches p[j..] (suffix DP, filled bottom-up).
//   first = (i < m) && (p[j] == s[i] || p[j] == '.').
//   1. If p[j+1] == '*': skip the "x*" pair entirely (dp[i][j+2]), OR if first, use one x and stay on the pattern (dp[i+1][j]).
//   2. Otherwise: first && dp[i+1][j+1].
// Time O(m*n), Space O(m*n)
// Edge cases: "a*" matches the empty string; ".*" matches anything; the pattern must cover all of s.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool isMatch(string s, string p) {
        int m = s.size(), n = p.size();
        vector<vector<bool>> dp(m + 1, vector<bool>(n + 1, false));
        dp[m][n] = true;                         // empty matches empty
        for (int i = m; i >= 0; --i) {           // i == m: empty remainder of s
            for (int j = n - 1; j >= 0; --j) {
                bool first = i < m && (p[j] == s[i] || p[j] == '.');
                if (j + 1 < n && p[j + 1] == '*')
                    dp[i][j] = dp[i][j + 2] || (first && dp[i + 1][j]);   // zero uses, or one more
                else
                    dp[i][j] = first && dp[i + 1][j + 1];
            }
        }
        return dp[0][0];
    }
};
