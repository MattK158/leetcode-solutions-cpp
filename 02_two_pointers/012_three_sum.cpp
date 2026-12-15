// LeetCode 15. 3Sum (Medium)
// NeetCode 150 #012 | Pattern: Two Pointers
//
// Problem: Return all unique triplets that sum to 0.
// Approach: Sort, fix one number, then Two Sum II on the rest.
//   1. Sort so we can use two pointers and skip duplicates easily.
//   2. For each anchor i, search l = i+1 and r = end for nums[l] + nums[r] == -nums[i].
//   3. Skip repeated anchors, and after a hit skip repeated l values, so no triplet repeats.
// Time O(n^2), Space O(1) extra (ignoring the sort)
// Edge cases: all zeros [0,0,0,0] -> one triplet; fewer than 3 numbers -> none.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        int n = nums.size();
        for (int i = 0; i < n - 2; ++i) {
            if (nums[i] > 0) break;                          // smallest is positive: sum can't be 0
            if (i > 0 && nums[i] == nums[i - 1]) continue;   // same anchor as before -> same triplets
            int l = i + 1, r = n - 1;
            while (l < r) {
                int sum = nums[i] + nums[l] + nums[r];
                if (sum < 0) ++l;                            // too small: raise it
                else if (sum > 0) --r;                       // too big: lower it
                else {
                    res.push_back({nums[i], nums[l], nums[r]});
                    ++l; --r;
                    while (l < r && nums[l] == nums[l - 1]) ++l;  // skip duplicate second values
                }
            }
        }
        return res;
    }
};
