// LeetCode 703. Kth Largest Element in a Stream (Easy)
// NeetCode 150 #064 | Pattern: Heap / Priority Queue
//
// Problem: After each add(val), return the kth largest value seen so far.
// Approach: Min-heap holding only the k largest values.
//   The heap's top is the smallest of the top k, which is the kth largest. Push, then pop if the size exceeds k.
// add O(log k), Space O(k)
// Edge cases: starting with fewer than k numbers (the problem guarantees enough by the time we answer).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class KthLargest {
    int k;
    priority_queue<int, vector<int>, greater<int>> pq;   // min-heap
public:
    KthLargest(int k, vector<int>& nums) : k(k) {
        for (int x : nums) add(x);
    }
    int add(int val) {
        pq.push(val);
        if ((int)pq.size() > k) pq.pop();        // drop anything below the top k
        return pq.top();
    }
};
