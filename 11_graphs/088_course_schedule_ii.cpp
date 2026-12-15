// LeetCode 210. Course Schedule II (Medium)
// NeetCode 150 #088 | Pattern: Graphs
//
// Problem: Return a valid order to take all courses, or [] if impossible.
// Approach: Same Kahn's algorithm; the order nodes leave the queue IS a topological order.
// Time O(V + E), Space O(V + E)
// Edge cases: a cycle -> []; no prerequisites -> any order.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indeg(numCourses, 0), order;
        for (auto& p : prerequisites) { adj[p[1]].push_back(p[0]); indeg[p[0]]++; }
        queue<int> q;
        for (int i = 0; i < numCourses; ++i) if (indeg[i] == 0) q.push(i);
        while (!q.empty()) {
            int u = q.front(); q.pop();
            order.push_back(u);                  // u's prerequisites are all done
            for (int v : adj[u]) if (--indeg[v] == 0) q.push(v);
        }
        if ((int)order.size() != numCourses) return {};   // cycle
        return order;
    }
};
