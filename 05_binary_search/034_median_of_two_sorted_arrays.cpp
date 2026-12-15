// LeetCode 4. Median of Two Sorted Arrays (Hard)
// NeetCode 150 #034 | Pattern: Binary Search
//
// Problem: Median of two sorted arrays in O(log(min(m, n))).
// Approach: Binary search a partition of the smaller array A.
//   1. Take i elements from A and j = half - i from B for the "left half" of the merged array.
//   2. The partition is correct when A[i-1] <= B[j] and B[j-1] <= A[i].
//   3. Too many taken from A (A[i-1] > B[j]) -> move left; too few -> move right.
//   4. Odd total: median = max of the left sides. Even: average of max(left sides) and min(right sides).
// Time O(log min(m, n)), Space O(1)
// Edge cases: one array empty; INT_MIN/INT_MAX stand in for "no element" at the borders.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int>& A = nums1.size() <= nums2.size() ? nums1 : nums2;   // A is the smaller one
        vector<int>& B = nums1.size() <= nums2.size() ? nums2 : nums1;
        int m = A.size(), n = B.size();
        int half = (m + n + 1) / 2;              // size of the left half (+1 puts the extra in it when odd)
        int l = 0, r = m;
        while (l <= r) {
            int i = (l + r) / 2;                 // elements taken from A
            int j = half - i;                    // elements taken from B
            int aLeft  = i > 0 ? A[i - 1] : INT_MIN;
            int aRight = i < m ? A[i]     : INT_MAX;
            int bLeft  = j > 0 ? B[j - 1] : INT_MIN;
            int bRight = j < n ? B[j]     : INT_MAX;
            if (aLeft <= bRight && bLeft <= aRight) {        // correct partition
                if ((m + n) % 2) return max(aLeft, bLeft);
                return (max(aLeft, bLeft) + (double)min(aRight, bRight)) / 2.0;
            }
            if (aLeft > bRight) r = i - 1;       // took too many from A
            else l = i + 1;                      // took too few from A
        }
        return 0.0;                              // unreachable for valid input
    }
};
