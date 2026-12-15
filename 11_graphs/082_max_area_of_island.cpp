// LeetCode 695. Max Area of Island (Medium)
// NeetCode 150 #082 | Pattern: Graphs
//
// Problem: Size of the largest 4-connected group of 1s.
// Approach: Flood fill where the DFS returns the number of cells it sinks.
// Time O(m*n), Space O(m*n)
// Edge cases: no land -> 0.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    int area(vector<vector<int>>& g, int r, int c) {
        if (r < 0 || c < 0 || r >= (int)g.size() || c >= (int)g[0].size() || g[r][c] != 1) return 0;
        g[r][c] = 0;                             // visited
        return 1 + area(g, r + 1, c) + area(g, r - 1, c) + area(g, r, c + 1) + area(g, r, c - 1);
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int best = 0;
        for (int r = 0; r < (int)grid.size(); ++r)
            for (int c = 0; c < (int)grid[0].size(); ++c)
                best = max(best, area(grid, r, c));   // returns 0 for water or visited cells
        return best;
    }
};
