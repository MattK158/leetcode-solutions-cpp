// LeetCode 312. Burst Balloons (Hard)
// NeetCode 150 #120 | Pattern: 2-D Dynamic Programming
//
// Problem: Bursting balloon i earns left * i * right (its CURRENT neighbors). Max total coins?
// Approach: Interval DP, choosing which balloon bursts LAST.
//   1. Pad with a 1 on each end.
//   2. dp[l][r] = best coins from bursting every balloon strictly between l and r.
//   3. If k is the last to burst in (l, r), its neighbors at that moment are l and r:
//      dp[l][r] = max over k of v[l]*v[k]*v[r] + dp[l][k] + dp[k][r].
//   Thinking "last" instead of "first" makes the two sides independent subproblems.
// Time O(n^3), Space O(n^2)
// Edge cases: a single balloon -> 1 * x * 1.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int maxCoins(vector<int>& nums) {
        vector<int> v;
        v.push_back(1);                          // virtual left boundary
        for (int x : nums) v.push_back(x);
        v.push_back(1);                          // virtual right boundary
        int n = v.size();
        vector<vector<int>> dp(n, vector<int>(n, 0));
        for (int len = 2; len < n; ++len)        // gap between l and r, small to large
            for (int l = 0; l + len < n; ++l) {
                int r = l + len;
                for (int k = l + 1; k < r; ++k)  // k bursts last inside (l, r)
                    dp[l][r] = max(dp[l][r], v[l] * v[k] * v[r] + dp[l][k] + dp[k][r]);
            }
        return dp[0][n - 1];
    }
};
