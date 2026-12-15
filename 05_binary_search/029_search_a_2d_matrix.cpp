// LeetCode 74. Search a 2D Matrix (Medium)
// NeetCode 150 #029 | Pattern: Binary Search
//
// Problem: Each row is sorted, and each row starts after the previous one ends. Is target in the matrix?
// Approach: Treat it as one flattened sorted array of m*n values.
//   Flat index k maps to row k / n, column k % n. Then do a normal binary search.
// Time O(log(m*n)), Space O(1)
// Edge cases: 1x1 matrix; target outside the whole range.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
        int l = 0, r = m * n - 1;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            int v = matrix[mid / n][mid % n];   // un-flatten the index
            if (v == target) return true;
            if (v < target) l = mid + 1;
            else r = mid - 1;
        }
        return false;
    }
};
