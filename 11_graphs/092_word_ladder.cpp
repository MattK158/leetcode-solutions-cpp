// LeetCode 127. Word Ladder (Hard)
// NeetCode 150 #092 | Pattern: Graphs
//
// Problem: Fewest words in a transformation from beginWord to endWord, changing one letter at a time, where
// every intermediate word is in the list.
// Approach: BFS (unweighted shortest path).
//   1. Neighbors of a word: change each position to a..z and keep the results that are in the word set.
//   2. Erase a word from the set when it's queued, so it's never visited twice.
//   3. Count levels; the answer counts words, not steps (so it starts at 1).
// Time O(N * L * 26), Space O(N * L)
// Edge cases: endWord not in the list -> 0.
// Speed-up to mention: bidirectional BFS from both ends.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> words(wordList.begin(), wordList.end());
        if (!words.count(endWord)) return 0;
        queue<string> q;
        q.push(beginWord);
        words.erase(beginWord);
        int steps = 1;                           // beginWord counts as the first word
        while (!q.empty()) {
            int sz = q.size();
            for (int i = 0; i < sz; ++i) {
                string w = q.front(); q.pop();
                if (w == endWord) return steps;
                for (int p = 0; p < (int)w.size(); ++p) {
                    char orig = w[p];
                    for (char c = 'a'; c <= 'z'; ++c) {   // every one-letter change
                        w[p] = c;
                        if (words.count(w)) { q.push(w); words.erase(w); }   // visit once
                    }
                    w[p] = orig;
                }
            }
            ++steps;
        }
        return 0;                                // unreachable
    }
};
