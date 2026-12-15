// LeetCode 33. Search in Rotated Sorted Array (Medium)
// NeetCode 150 #032 | Pattern: Binary Search
//
// Problem: Find target's index in a rotated sorted array (unique values) in O(log n).
// Approach: At least one half around mid is sorted.
//   1. If nums[l] <= nums[m], the left half [l, m] is sorted. If target lies in it, go left, else go right.
//   2. Otherwise the right half [m, r] is sorted. Same test on that side.
// Time O(log n), Space O(1)
// Edge cases: two elements like [3,1]. The <= in step 1 matters when l == m.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = (int)nums.size() - 1;
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (nums[m] == target) return m;
            if (nums[l] <= nums[m]) {                        // left half sorted
                if (nums[l] <= target && target < nums[m]) r = m - 1;
                else l = m + 1;
            } else {                                         // right half sorted
                if (nums[m] < target && target <= nums[r]) l = m + 1;
                else r = m - 1;
            }
        }
        return -1;
    }
};
