// LeetCode 704. Binary Search (Easy)
// NeetCode 150 #028 | Pattern: Binary Search
//
// Problem: Index of target in a sorted array, or -1.
// Approach: Standard closed-interval binary search [l, r].
//   1. m = l + (r - l) / 2 avoids the overflow of (l + r) / 2.
//   2. Too small: discard the left half (l = m + 1). Too big: discard the right half (r = m - 1).
// Time O(log n), Space O(1)
// Edge cases: single element; target smaller or larger than everything.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = (int)nums.size() - 1;
        while (l <= r) {                         // interval [l, r] still non-empty
            int m = l + (r - l) / 2;
            if (nums[m] == target) return m;
            if (nums[m] < target) l = m + 1;
            else r = m - 1;
        }
        return -1;
    }
};
