// LeetCode 213. House Robber II (Medium)
// NeetCode 150 #102 | Pattern: 1-D Dynamic Programming
//
// Problem: Same as House Robber, but the houses form a circle (the first and last are adjacent).
// Approach: You can't rob both the first and the last house, so solve two straight-line versions:
//   houses [0, n-2] (drop the last) and [1, n-1] (drop the first), and take the max.
// Time O(n), Space O(1)
// Edge cases: n = 1 must be handled separately (both ranges would be empty).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    int robLine(const vector<int>& nums, int lo, int hi) {   // House Robber on nums[lo..hi]
        int prev2 = 0, prev1 = 0;
        for (int i = lo; i <= hi; ++i) {
            int cur = max(prev1, prev2 + nums[i]);
            prev2 = prev1;
            prev1 = cur;
        }
        return prev1;
    }
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];
        return max(robLine(nums, 0, n - 2), robLine(nums, 1, n - 1));
    }
};
