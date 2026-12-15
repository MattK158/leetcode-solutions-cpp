// LeetCode 48. Rotate Image (Medium)
// NeetCode 150 #136 | Pattern: Math & Geometry
//
// Problem: Rotate an n x n matrix 90 degrees clockwise, in place.
// Approach: Transpose (swap across the main diagonal), then reverse each row.
//   (Counter-clockwise would be transpose, then reverse each column.)
// Time O(n^2), Space O(1)

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for (int i = 0; i < n; ++i)
            for (int j = i + 1; j < n; ++j)      // upper triangle only, or we'd swap back
                swap(matrix[i][j], matrix[j][i]);
        for (auto& row : matrix) reverse(row.begin(), row.end());
    }
};
