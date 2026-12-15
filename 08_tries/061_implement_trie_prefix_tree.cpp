// LeetCode 208. Implement Trie (Prefix Tree) (Medium)
// NeetCode 150 #061 | Pattern: Tries
//
// Problem: Support insert(word), search(word) and startsWith(prefix).
// Approach: Tree of nodes with 26 child pointers plus an end-of-word flag.
//   insert: walk the characters, creating missing nodes, then mark the last node as an end.
//   search: walk; the word exists only if the walk succeeds AND ends on an end-marked node.
//   startsWith: the walk only has to succeed.
// Time O(L) per operation, Space O(total characters inserted)
// Edge cases: "app" after inserting only "apple" (prefix yes, word no).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Trie {
    struct TrieNode {
        TrieNode* next[26] = {};                 // children, all null initially
        bool end = false;                        // a word ends here
    };
    TrieNode* root;
    TrieNode* walk(const string& s) {            // follow s; null if the path breaks
        TrieNode* n = root;
        for (char c : s) {
            n = n->next[c - 'a'];
            if (!n) return nullptr;
        }
        return n;
    }
public:
    Trie() : root(new TrieNode()) {}
    void insert(string word) {
        TrieNode* n = root;
        for (char c : word) {
            if (!n->next[c - 'a']) n->next[c - 'a'] = new TrieNode();   // create on demand
            n = n->next[c - 'a'];
        }
        n->end = true;
    }
    bool search(string word) { TrieNode* n = walk(word); return n && n->end; }
    bool startsWith(string prefix) { return walk(prefix) != nullptr; }
};
