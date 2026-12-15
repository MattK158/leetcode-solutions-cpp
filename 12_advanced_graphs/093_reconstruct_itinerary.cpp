// LeetCode 332. Reconstruct Itinerary (Hard)
// NeetCode 150 #093 | Pattern: Advanced Graphs
//
// Problem: Use every ticket exactly once starting from JFK; if several itineraries work, return the lexically smallest.
// Approach: Hierholzer's algorithm for an Eulerian path.
//   1. Each airport keeps a min-heap of destinations, so we always try the smallest first.
//   2. DFS: keep taking (and consuming) the smallest ticket. When an airport has no tickets left, append it to the route.
//   3. Reverse the route at the end (airports are added as they finish, i.e. last first).
//   A dead end gets appended early and therefore ends up last, which is exactly where it must go.
// Time O(E log E), Space O(E)
// Edge cases: the smallest destination is a dead end (example 2), which this handles without backtracking.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    unordered_map<string, priority_queue<string, vector<string>, greater<string>>> adj;
    vector<string> route;
    void visit(const string& a) {
        auto& pq = adj[a];
        while (!pq.empty()) {
            string next = pq.top(); pq.pop();    // use the ticket a -> next
            visit(next);
        }
        route.push_back(a);                      // no tickets left from a
    }
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        adj.clear(); route.clear();
        for (auto& t : tickets) adj[t[0]].push(t[1]);
        visit("JFK");
        reverse(route.begin(), route.end());
        return route;
    }
};
