// LeetCode 973. K Closest Points to Origin (Medium)
// NeetCode 150 #066 | Pattern: Heap / Priority Queue
//
// Problem: The k points closest to (0, 0).
// Approach: Max-heap of size k keyed by squared distance.
//   Compare squared distances (no sqrt needed). When the heap exceeds k, pop the farthest.
// Time O(n log k), Space O(k)
// Alternative: Quickselect for average O(n).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int, int>> pq;       // (dist^2, index); top = farthest kept
        for (int i = 0; i < (int)points.size(); ++i) {
            int d = points[i][0] * points[i][0] + points[i][1] * points[i][1];
            pq.push({d, i});
            if ((int)pq.size() > k) pq.pop();    // evict the farthest
        }
        vector<vector<int>> res;
        while (!pq.empty()) { res.push_back(points[pq.top().second]); pq.pop(); }
        return res;
    }
};
