// LeetCode 207. Course Schedule (Medium)
// NeetCode 150 #087 | Pattern: Graphs
//
// Problem: Given prerequisite pairs [a, b] (take b before a), can all courses be finished?
// Approach: It's possible exactly when the directed graph has no cycle. Kahn's topological sort:
//   1. Edge b -> a, and indeg[a] counts unmet prerequisites.
//   2. Start with all courses that have indegree 0. Taking one lowers its dependents' indegrees.
//   3. If we take every course, there's no cycle.
// Time O(V + E), Space O(V + E)
// Edge cases: a self-loop [a, a]; disconnected courses.
// Alternative: DFS with 3 colors (unvisited / in progress / done); an "in progress" node seen again is a cycle.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indeg(numCourses, 0);
        for (auto& p : prerequisites) { adj[p[1]].push_back(p[0]); indeg[p[0]]++; }
        queue<int> q;
        for (int i = 0; i < numCourses; ++i) if (indeg[i] == 0) q.push(i);   // takeable now
        int taken = 0;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            ++taken;
            for (int v : adj[u]) if (--indeg[v] == 0) q.push(v);   // v just unlocked
        }
        return taken == numCourses;              // leftovers are stuck in a cycle
    }
};
