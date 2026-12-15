// LeetCode 54. Spiral Matrix (Medium)
// NeetCode 150 #137 | Pattern: Math & Geometry
//
// Problem: Return the matrix elements in clockwise spiral order.
// Approach: Four shrinking boundaries.
//   Walk right along top, down along right, left along bottom, up along left, tightening each boundary after its side.
//   The bottom and left passes must re-check the bounds, because one row or column may be left.
// Time O(m*n), Space O(1) extra
// Edge cases: a single row; a single column; non-square matrices.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> res;
        int top = 0, bottom = matrix.size() - 1, left = 0, right = matrix[0].size() - 1;
        while (top <= bottom && left <= right) {
            for (int c = left; c <= right; ++c) res.push_back(matrix[top][c]);    // top row, left to right
            ++top;
            for (int r = top; r <= bottom; ++r) res.push_back(matrix[r][right]);  // right column, downward
            --right;
            if (top <= bottom) {                                                  // a row is still left
                for (int c = right; c >= left; --c) res.push_back(matrix[bottom][c]);
                --bottom;
            }
            if (left <= right) {                                                  // a column is still left
                for (int r = bottom; r >= top; --r) res.push_back(matrix[r][left]);
                ++left;
            }
        }
        return res;
    }
};
