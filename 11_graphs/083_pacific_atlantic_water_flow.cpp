// LeetCode 417. Pacific Atlantic Water Flow (Medium)
// NeetCode 150 #083 | Pattern: Graphs
//
// Problem: Cells from which rain can flow (to equal or lower neighbors) into both the Pacific (top/left edge)
// and the Atlantic (bottom/right edge).
// Approach: Reverse the direction.
//   1. From every Pacific border cell, DFS "uphill" (to neighbors >= current) and mark everything reachable.
//   2. Do the same from the Atlantic border.
//   3. The answer is every cell marked by both.
//   Two searches total instead of one search per cell.
// Time O(m*n), Space O(m*n)
// Edge cases: a single row or column (every cell touches both oceans).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    int m, n;
    void dfs(vector<vector<int>>& h, vector<vector<bool>>& seen, int r, int c, int prev) {
        if (r < 0 || c < 0 || r >= m || c >= n || seen[r][c] || h[r][c] < prev) return;   // can't flow down to prev
        seen[r][c] = true;
        dfs(h, seen, r + 1, c, h[r][c]); dfs(h, seen, r - 1, c, h[r][c]);
        dfs(h, seen, r, c + 1, h[r][c]); dfs(h, seen, r, c - 1, h[r][c]);
    }
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        m = heights.size(); n = heights[0].size();
        vector<vector<bool>> pac(m, vector<bool>(n)), atl(m, vector<bool>(n));
        for (int r = 0; r < m; ++r) { dfs(heights, pac, r, 0, INT_MIN); dfs(heights, atl, r, n - 1, INT_MIN); }
        for (int c = 0; c < n; ++c) { dfs(heights, pac, 0, c, INT_MIN); dfs(heights, atl, m - 1, c, INT_MIN); }
        vector<vector<int>> res;
        for (int r = 0; r < m; ++r)
            for (int c = 0; c < n; ++c)
                if (pac[r][c] && atl[r][c]) res.push_back({r, c});
        return res;
    }
};
