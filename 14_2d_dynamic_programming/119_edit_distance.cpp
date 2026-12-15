// LeetCode 72. Edit Distance (Medium)
// NeetCode 150 #119 | Pattern: 2-D Dynamic Programming
//
// Problem: Minimum inserts, deletes and replaces to turn word1 into word2.
// Approach: dp[i][j] = edits to turn word1[0..i) into word2[0..j).
//   1. Base cases: dp[i][0] = i (delete everything), dp[0][j] = j (insert everything).
//   2. Last chars equal: dp[i-1][j-1] (no edit).
//   3. Else 1 + min(replace dp[i-1][j-1], delete from word1 dp[i-1][j], insert into word1 dp[i][j-1]).
// Time O(m*n), Space O(m*n) (two rows are enough)
// Edge cases: either word empty.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int minDistance(string word1, string word2) {
        int m = word1.size(), n = word2.size();
        vector<vector<int>> dp(m + 1, vector<int>(n + 1));
        for (int i = 0; i <= m; ++i) dp[i][0] = i;
        for (int j = 0; j <= n; ++j) dp[0][j] = j;
        for (int i = 1; i <= m; ++i)
            for (int j = 1; j <= n; ++j)
                dp[i][j] = (word1[i - 1] == word2[j - 1])
                               ? dp[i - 1][j - 1]                                          // free match
                               : 1 + min({dp[i - 1][j - 1], dp[i - 1][j], dp[i][j - 1]});  // replace, delete, insert
        return dp[m][n];
    }
};
