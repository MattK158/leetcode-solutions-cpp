// LeetCode 36. Valid Sudoku (Medium)
// NeetCode 150 #008 | Pattern: Arrays & Hashing
//
// Problem: Check that no row, column or 3x3 box of a partially filled board repeats a digit.
// Approach: Three seen-tables.
//   1. row[r][d], col[c][d], box[b][d] record whether digit d was already seen there.
//   2. The box index is (r / 3) * 3 + c / 3, which numbers boxes 0..8 left to right, top to bottom.
//   3. Seeing a digit twice in any of the three means the board is invalid.
// Time O(81), Space O(81) (constant)
// Edge cases: '.' cells are skipped. We only check validity, not whether the board is solvable.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool row[9][9] = {}, col[9][9] = {}, box[9][9] = {};
        for (int r = 0; r < 9; ++r) {
            for (int c = 0; c < 9; ++c) {
                if (board[r][c] == '.') continue;   // empty cell
                int d = board[r][c] - '1';          // '1'..'9' -> 0..8
                int b = (r / 3) * 3 + c / 3;        // which 3x3 box
                if (row[r][d] || col[c][d] || box[b][d]) return false;
                row[r][d] = col[c][d] = box[b][d] = true;
            }
        }
        return true;
    }
};
