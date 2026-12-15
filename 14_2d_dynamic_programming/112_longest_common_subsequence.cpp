// LeetCode 1143. Longest Common Subsequence (Medium)
// NeetCode 150 #112 | Pattern: 2-D Dynamic Programming
//
// Problem: Length of the longest subsequence shared by two strings.
// Approach: dp[i][j] = LCS of text1[0..i) and text2[0..j).
//   1. Last characters match: dp[i-1][j-1] + 1.
//   2. Otherwise drop one character from either string: max(dp[i-1][j], dp[i][j-1]).
// Time O(m*n), Space O(m*n) (can be reduced to O(min(m, n)) with two rows)
// Edge cases: no common chars -> 0.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.size(), n = text2.size();
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));   // row/col 0 = empty string
        for (int i = 1; i <= m; ++i)
            for (int j = 1; j <= n; ++j)
                dp[i][j] = (text1[i - 1] == text2[j - 1]) ? dp[i - 1][j - 1] + 1
                                                          : max(dp[i - 1][j], dp[i][j - 1]);
        return dp[m][n];
    }
};
