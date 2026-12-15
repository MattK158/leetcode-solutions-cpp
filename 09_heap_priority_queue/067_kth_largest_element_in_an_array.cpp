// LeetCode 215. Kth Largest Element in an Array (Medium)
// NeetCode 150 #067 | Pattern: Heap / Priority Queue
//
// Problem: kth largest element (not distinct; position in sorted order).
// Approach: Min-heap of size k; its top is the answer.
// Time O(n log k), Space O(k)
// Mention: Quickselect gives average O(n), worst O(n^2); nth_element in the STL does this.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> pq;   // min-heap of the k largest
        for (int x : nums) {
            pq.push(x);
            if ((int)pq.size() > k) pq.pop();
        }
        return pq.top();
    }
};
