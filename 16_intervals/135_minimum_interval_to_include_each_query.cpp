// LeetCode 1851. Minimum Interval to Include Each Query (Hard)
// NeetCode 150 #135 | Pattern: Intervals
//
// Problem: For each query q, the size of the smallest interval [l, r] with l <= q <= r, or -1.
// Approach: Offline sweep. Answer the queries in sorted order with a min-heap.
//   1. Sort intervals by start, and sort query indices by value (so answers go back in original order).
//   2. For each query, push every interval that has started (l <= q) as (size, r).
//   3. Pop heap entries that already ended (r < q); they can't cover later queries either.
//   4. The heap top is the smallest interval covering q.
// Time O((n + q) log n), Space O(n + q)
// Edge cases: a query outside every interval -> -1; duplicate queries.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        sort(intervals.begin(), intervals.end());
        vector<int> order(queries.size());
        iota(order.begin(), order.end(), 0);
        sort(order.begin(), order.end(), [&](int a, int b) { return queries[a] < queries[b]; });
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;   // (size, end), smallest first
        vector<int> res(queries.size(), -1);
        int i = 0;
        for (int qi : order) {
            int q = queries[qi];
            while (i < (int)intervals.size() && intervals[i][0] <= q) {        // started by q
                pq.push({intervals[i][1] - intervals[i][0] + 1, intervals[i][1]});
                ++i;
            }
            while (!pq.empty() && pq.top().second < q) pq.pop();               // ended before q
            if (!pq.empty()) res[qi] = pq.top().first;
        }
        return res;
    }
};
