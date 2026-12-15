// LeetCode 153. Find Minimum in Rotated Sorted Array (Medium)
// NeetCode 150 #031 | Pattern: Binary Search
//
// Problem: A sorted array of unique values rotated some number of times; find the minimum in O(log n).
// Approach: Compare the middle with the right end.
//   1. nums[m] > nums[r]: the drop (where the minimum sits) is right of m -> l = m + 1.
//   2. Otherwise m..r is sorted, so the minimum is at m or to its left -> r = m.
// Time O(log n), Space O(1)
// Edge cases: not rotated at all; two elements.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int findMin(vector<int>& nums) {
        int l = 0, r = (int)nums.size() - 1;
        while (l < r) {
            int m = l + (r - l) / 2;
            if (nums[m] > nums[r]) l = m + 1;    // minimum is strictly right of m
            else r = m;                          // m could be the minimum
        }
        return nums[l];
    }
};
