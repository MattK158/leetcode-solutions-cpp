// LeetCode 198. House Robber (Medium)
// NeetCode 150 #101 | Pattern: 1-D Dynamic Programming
//
// Problem: Max money from houses in a row without robbing two adjacent ones.
// Approach: At each house: rob it (best up to i-2, plus this house) or skip it (best up to i-1).
//   dp[i] = max(dp[i-1], dp[i-2] + nums[i]). Keep two rolling values.
// Time O(n), Space O(1)
// Edge cases: one house; all zeros.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int rob(vector<int>& nums) {
        int prev2 = 0, prev1 = 0;                // best up to i-2, best up to i-1
        for (int x : nums) {
            int cur = max(prev1, prev2 + x);     // skip x, or take x
            prev2 = prev1;
            prev1 = cur;
        }
        return prev1;
    }
};
