// LeetCode 212. Word Search II (Hard)
// NeetCode 150 #063 | Pattern: Tries
//
// Problem: Find all words from a list that can be traced on the grid (adjacent cells, no cell reused within a word).
// Approach: Trie of the words plus ONE DFS over the board.
//   1. Insert every word into a trie and store the full word at its end node.
//   2. DFS from each cell, following trie edges. When the char has no edge, prune immediately.
//   3. At a node holding a word, record it and clear it (so each word is reported once).
//   4. Mark cells '#' while on the current path and restore them on the way back.
//   This beats running Word Search once per word because shared prefixes are explored once.
// Time O(m*n*4^L) worst case, Space O(total word chars)
// Edge cases: the same word found along two paths (clearing prevents duplicates); overlapping words like "oa"/"oath".

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    struct TrieNode {
        TrieNode* next[26] = {};
        string word;                             // non-empty only at a word end
    };
    vector<string> res;
    void dfs(vector<vector<char>>& b, int r, int c, TrieNode* n) {
        if (r < 0 || c < 0 || r >= (int)b.size() || c >= (int)b[0].size()) return;  // off the board
        char ch = b[r][c];
        if (ch == '#' || !n->next[ch - 'a']) return;   // visited, or no word continues this way
        n = n->next[ch - 'a'];
        if (!n->word.empty()) { res.push_back(n->word); n->word.clear(); }
        b[r][c] = '#';                           // mark as used on this path
        dfs(b, r + 1, c, n); dfs(b, r - 1, c, n);
        dfs(b, r, c + 1, n); dfs(b, r, c - 1, n);
        b[r][c] = ch;                            // restore (backtrack)
    }
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        TrieNode* root = new TrieNode();
        for (const string& w : words) {          // build the trie
            TrieNode* n = root;
            for (char c : w) {
                if (!n->next[c - 'a']) n->next[c - 'a'] = new TrieNode();
                n = n->next[c - 'a'];
            }
            n->word = w;
        }
        res.clear();
        for (int r = 0; r < (int)board.size(); ++r)
            for (int c = 0; c < (int)board[0].size(); ++c)
                dfs(board, r, c, root);
        return res;
    }
};
