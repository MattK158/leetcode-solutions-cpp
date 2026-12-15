// LeetCode 53. Maximum Subarray (Medium)
// NeetCode 150 #122 | Pattern: Greedy
//
// Problem: Largest sum of a contiguous subarray.
// Approach: Kadane's algorithm.
//   The best subarray ending at i either extends the best one ending at i-1 or starts fresh at i.
//   cur = max(x, cur + x); a negative running sum is never worth keeping.
// Time O(n), Space O(1)
// Edge cases: all negative -> the largest single element (that's why we start from nums[0], not 0).
// Follow-up: divide and conquer in O(n log n).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int cur = nums[0], best = nums[0];
        for (int i = 1; i < (int)nums.size(); ++i) {
            cur = max(nums[i], cur + nums[i]);   // extend or restart
            best = max(best, cur);
        }
        return best;
    }
};
