// LeetCode 200. Number of Islands (Medium)
// NeetCode 150 #080 | Pattern: Graphs
//
// Problem: Count groups of '1' cells connected up/down/left/right.
// Approach: Flood fill.
//   Scan every cell. Each '1' not yet visited is a new island: count it, then DFS to "sink" the whole island
//   (set its cells to '0') so it isn't counted again.
// Time O(m*n), Space O(m*n) recursion in the worst case (all land)
// Edge cases: an all-water grid. Use BFS or union-find to avoid deep recursion on huge grids.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    void sink(vector<vector<char>>& g, int r, int c) {
        if (r < 0 || c < 0 || r >= (int)g.size() || c >= (int)g[0].size() || g[r][c] != '1') return;
        g[r][c] = '0';                           // visited
        sink(g, r + 1, c); sink(g, r - 1, c); sink(g, r, c + 1); sink(g, r, c - 1);
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        for (int r = 0; r < (int)grid.size(); ++r)
            for (int c = 0; c < (int)grid[0].size(); ++c)
                if (grid[r][c] == '1') { ++count; sink(grid, r, c); }
        return count;
    }
};
