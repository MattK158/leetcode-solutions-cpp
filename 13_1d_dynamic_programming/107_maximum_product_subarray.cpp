// LeetCode 152. Maximum Product Subarray (Medium)
// NeetCode 150 #107 | Pattern: 1-D Dynamic Programming
//
// Problem: Largest product of a contiguous subarray.
// Approach: Track both the max and the min product of a subarray ending at i.
//   A negative number turns the most negative product into the most positive one, so swap max and min before multiplying.
//   Each can also restart at x alone (that also handles zeros).
// Time O(n), Space O(1)
// Edge cases: zeros reset the run; a single negative number.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int curMax = nums[0], curMin = nums[0], best = nums[0];
        for (int i = 1; i < (int)nums.size(); ++i) {
            int x = nums[i];
            if (x < 0) swap(curMax, curMin);     // negative flips which one is biggest
            curMax = max(x, curMax * x);         // extend, or start fresh at x
            curMin = min(x, curMin * x);
            best = max(best, curMax);
        }
        return best;
    }
};
