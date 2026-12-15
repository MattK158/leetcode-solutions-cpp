// LeetCode 73. Set Matrix Zeroes (Medium)
// NeetCode 150 #138 | Pattern: Math & Geometry
//
// Problem: If a cell is 0, set its whole row and column to 0, in place with O(1) extra space.
// Approach: Use the first row and first column as marker storage.
//   1. Scan: a 0 at (r, c) sets matrix[r][0] = 0 and matrix[0][c] = 0. A separate flag records whether column 0 itself had a 0
//      (matrix[0][0] is shared, so it can't store both).
//   2. Fill from the bottom-right up, so the markers in row 0 / column 0 are read before they are overwritten.
// Time O(m*n), Space O(1)
// Edge cases: a zero in the first row or first column.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        bool firstColZero = false;
        for (int r = 0; r < m; ++r) {
            if (matrix[r][0] == 0) firstColZero = true;
            for (int c = 1; c < n; ++c)
                if (matrix[r][c] == 0) matrix[r][0] = matrix[0][c] = 0;   // mark row r and column c
        }
        for (int r = m - 1; r >= 0; --r) {       // bottom-up so row 0's markers are used last
            for (int c = n - 1; c >= 1; --c)
                if (matrix[r][0] == 0 || matrix[0][c] == 0) matrix[r][c] = 0;
            if (firstColZero) matrix[r][0] = 0;
        }
    }
};
