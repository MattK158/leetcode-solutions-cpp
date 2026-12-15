// LeetCode 62. Unique Paths (Medium)
// NeetCode 150 #111 | Pattern: 2-D Dynamic Programming
//
// Problem: Paths from the top-left to the bottom-right of an m x n grid, moving only right or down.
// Approach: paths(r, c) = paths(r-1, c) + paths(r, c-1). The first row and column are all 1s.
//   One row of DP is enough: row[c] (from above) += row[c-1] (from the left).
// Time O(m*n), Space O(n)
// Math alternative: C(m + n - 2, m - 1).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> row(n, 1);                   // the first row: one way to reach each cell
        for (int r = 1; r < m; ++r)
            for (int c = 1; c < n; ++c)
                row[c] += row[c - 1];            // from above (old row[c]) + from the left
        return row[n - 1];
    }
};
