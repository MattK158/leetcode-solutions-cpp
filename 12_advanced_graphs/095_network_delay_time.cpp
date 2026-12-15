// LeetCode 743. Network Delay Time (Medium)
// NeetCode 150 #095 | Pattern: Advanced Graphs
//
// Problem: A signal leaves node k along weighted directed edges. How long until every node receives it (-1 if one never does)?
// Approach: Dijkstra from k; the answer is the largest shortest-path distance.
//   1. Min-heap of (distance, node).
//   2. Pop the closest node and skip it if the entry is stale (a shorter distance was already found).
//   3. Relax its outgoing edges.
// Time O(E log V), Space O(V + E)
// Edge cases: an unreachable node -> -1; nodes are 1-indexed.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int, int>>> adj(n + 1);   // u -> (v, weight)
        for (auto& t : times) adj[t[0]].push_back({t[1], t[2]});
        vector<int> dist(n + 1, INT_MAX);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;   // (dist, node), min first
        dist[k] = 0;
        pq.push({0, k});
        while (!pq.empty()) {
            auto [d, u] = pq.top(); pq.pop();
            if (d > dist[u]) continue;           // stale heap entry
            for (auto [v, w] : adj[u]) {
                if (d + w < dist[v]) { dist[v] = d + w; pq.push({dist[v], v}); }   // found a shorter path
            }
        }
        int ans = 0;
        for (int i = 1; i <= n; ++i) {
            if (dist[i] == INT_MAX) return -1;
            ans = max(ans, dist[i]);             // the last node to receive the signal
        }
        return ans;
    }
};
