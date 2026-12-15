// LeetCode 787. Cheapest Flights Within K Stops (Medium)
// NeetCode 150 #098 | Pattern: Advanced Graphs
//
// Problem: Cheapest price from src to dst using at most k stops (at most k + 1 flights).
// Approach: Bellman-Ford limited to k + 1 rounds.
//   Round i finds the cheapest prices using at most i flights. Relax from a COPY of the previous round's
//   prices, so one round can't chain several flights together.
// Time O(k * E), Space O(n)
// Edge cases: dst unreachable within k stops -> -1; cycles (harmless because rounds are bounded).
// Dijkstra plain doesn't work, because a cheaper path with too many stops can block a valid one.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int> price(n, INT_MAX);
        price[src] = 0;
        for (int i = 0; i <= k; ++i) {           // k stops = k + 1 edges
            vector<int> next = price;            // snapshot of the previous round
            for (auto& f : flights) {
                int u = f[0], v = f[1], w = f[2];
                if (price[u] == INT_MAX) continue;   // u not reachable yet
                next[v] = min(next[v], price[u] + w);
            }
            price = move(next);
        }
        return price[dst] == INT_MAX ? -1 : price[dst];
    }
};
