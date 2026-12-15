// LeetCode 211. Design Add and Search Words Data Structure (Medium)
// NeetCode 150 #062 | Pattern: Tries
//
// Problem: addWord(word), and search(word) where '.' matches any one letter.
// Approach: Trie plus DFS for wildcards.
//   A normal letter follows one edge. A '.' tries every existing child and succeeds if any branch matches.
// addWord O(L). search O(L) without dots, up to O(26^dots * L) worst case. Space O(total chars)
// Edge cases: all dots ("..."); the word length must match exactly (check n->end at the end).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class WordDictionary {
    struct TrieNode {
        TrieNode* next[26] = {};
        bool end = false;
    };
    TrieNode* root;
    bool dfs(const string& w, int i, TrieNode* n) {
        if (!n) return false;                    // path doesn't exist
        if (i == (int)w.size()) return n->end;   // consumed the pattern
        if (w[i] == '.') {
            for (TrieNode* child : n->next)      // wildcard: try every branch
                if (child && dfs(w, i + 1, child)) return true;
            return false;
        }
        return dfs(w, i + 1, n->next[w[i] - 'a']);
    }
public:
    WordDictionary() : root(new TrieNode()) {}
    void addWord(string word) {
        TrieNode* n = root;
        for (char c : word) {
            if (!n->next[c - 'a']) n->next[c - 'a'] = new TrieNode();
            n = n->next[c - 'a'];
        }
        n->end = true;
    }
    bool search(string word) { return dfs(word, 0, root); }
};
