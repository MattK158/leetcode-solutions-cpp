// LeetCode 97. Interleaving String (Medium)
// NeetCode 150 #116 | Pattern: 2-D Dynamic Programming
//
// Problem: Is s3 formed by interleaving s1 and s2 (keeping each one's internal order)?
// Approach: dp[i][j] = s3[0..i+j) can be built from s1[0..i) and s2[0..j).
//   The last character came from s1 (dp[i-1][j] and s1[i-1] == s3[i+j-1]) or from s2 (dp[i][j-1] and s2[j-1] == s3[i+j-1]).
//   Rolled into one row: dp[j] still holds the previous row's value until we overwrite it.
// Time O(m*n), Space O(n)
// Edge cases: length mismatch -> false; empty strings.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int m = s1.size(), n = s2.size();
        if (m + n != (int)s3.size()) return false;
        vector<bool> dp(n + 1, false);
        for (int i = 0; i <= m; ++i) {
            for (int j = 0; j <= n; ++j) {
                if (i == 0 && j == 0) dp[j] = true;       // empty + empty = empty
                else {
                    bool fromS1 = i > 0 && dp[j] && s1[i - 1] == s3[i + j - 1];      // dp[j] = row above
                    bool fromS2 = j > 0 && dp[j - 1] && s2[j - 1] == s3[i + j - 1];  // dp[j-1] = left
                    dp[j] = fromS1 || fromS2;
                }
            }
        }
        return dp[n];
    }
};
