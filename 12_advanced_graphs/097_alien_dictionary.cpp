// LeetCode 269. Alien Dictionary (Hard)
// NeetCode 150 #097 | Pattern: Advanced Graphs
//
// Problem: Words are sorted in an unknown alphabet. Return any valid letter order, or "" if the ordering is impossible.
// Approach: Build edges from adjacent word pairs, then topologically sort.
//   1. For each adjacent pair, the FIRST differing character gives an edge a[j] -> b[j]. Later characters tell us nothing.
//   2. If a word comes right before its own proper prefix ("abc" then "ab"), the input is invalid.
//   3. Kahn's algorithm over every letter that appears; a cycle (not all letters output) -> "".
// Time O(total chars), Space O(unique letters^2)
// Edge cases: a single word (its letters in any order); duplicate edges (don't double-count indegree).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    string alienOrder(vector<string>& words) {
        unordered_map<char, unordered_set<char>> adj;
        unordered_map<char, int> indeg;
        for (auto& w : words) for (char c : w) indeg[c] = 0;   // every letter is a node
        for (size_t i = 0; i + 1 < words.size(); ++i) {
            const string &a = words[i], &b = words[i + 1];
            size_t len = min(a.size(), b.size());
            if (a.size() > b.size() && a.compare(0, len, b) == 0) return "";   // prefix rule broken
            for (size_t j = 0; j < len; ++j) {
                if (a[j] != b[j]) {              // first difference decides the order
                    if (!adj[a[j]].count(b[j])) { adj[a[j]].insert(b[j]); indeg[b[j]]++; }
                    break;
                }
            }
        }
        queue<char> q;
        for (auto& [c, d] : indeg) if (d == 0) q.push(c);
        string order;
        while (!q.empty()) {
            char c = q.front(); q.pop();
            order += c;
            for (char nx : adj[c]) if (--indeg[nx] == 0) q.push(nx);
        }
        return order.size() == indeg.size() ? order : "";   // fewer letters -> cycle
    }
};
