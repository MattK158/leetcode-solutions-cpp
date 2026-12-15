// LeetCode 79. Word Search (Medium)
// NeetCode 150 #076 | Pattern: Backtracking
//
// Problem: Can the word be traced through adjacent grid cells, using each cell at most once?
// Approach: DFS from every cell.
//   1. Match word[i] at (r, c), then search the 4 neighbors for word[i + 1].
//   2. Temporarily overwrite the cell with '#' so the path can't reuse it, and restore it afterwards.
// Time O(m*n*4^L), Space O(L) recursion
// Edge cases: a single-letter word; a word longer than the number of cells.
// Pruning to mention: check letter counts first, and search from whichever end's letter is rarer.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    bool dfs(vector<vector<char>>& b, const string& w, int i, int r, int c) {
        if (i == (int)w.size()) return true;     // matched every letter
        if (r < 0 || c < 0 || r >= (int)b.size() || c >= (int)b[0].size() || b[r][c] != w[i]) return false;
        char tmp = b[r][c];
        b[r][c] = '#';                           // mark visited
        bool found = dfs(b, w, i + 1, r + 1, c) || dfs(b, w, i + 1, r - 1, c) ||
                     dfs(b, w, i + 1, r, c + 1) || dfs(b, w, i + 1, r, c - 1);
        b[r][c] = tmp;                           // restore for other paths
        return found;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        for (int r = 0; r < (int)board.size(); ++r)
            for (int c = 0; c < (int)board[0].size(); ++c)
                if (dfs(board, word, 0, r, c)) return true;
        return false;
    }
};
