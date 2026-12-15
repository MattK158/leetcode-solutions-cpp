// LeetCode 1046. Last Stone Weight (Easy)
// NeetCode 150 #065 | Pattern: Heap / Priority Queue
//
// Problem: Repeatedly smash the two heaviest stones; equal stones both vanish, otherwise the difference remains.
// Approach: Max-heap simulation.
// Time O(n log n), Space O(n)
// Edge cases: everything cancels -> 0.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq(stones.begin(), stones.end());   // max-heap, built in O(n)
        while (pq.size() > 1) {
            int a = pq.top(); pq.pop();          // heaviest
            int b = pq.top(); pq.pop();          // second heaviest
            if (a != b) pq.push(a - b);
        }
        return pq.empty() ? 0 : pq.top();
    }
};
