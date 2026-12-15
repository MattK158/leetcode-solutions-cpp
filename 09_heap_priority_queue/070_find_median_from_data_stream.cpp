// LeetCode 295. Find Median from Data Stream (Hard)
// NeetCode 150 #070 | Pattern: Heap / Priority Queue
//
// Problem: addNum(x) and findMedian() over a growing stream.
// Approach: Two heaps that split the numbers into halves.
//   lo = max-heap holding the smaller half; hi = min-heap holding the larger half.
//   Invariant: lo.size() == hi.size() or lo.size() == hi.size() + 1.
//   addNum: push into lo, move lo's max into hi (keeps the ordering), then rebalance if hi got bigger.
// addNum O(log n), findMedian O(1)
// Edge cases: odd count (median = lo.top()); even count (average of the two tops).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class MedianFinder {
    priority_queue<int> lo;                                  // max-heap: smaller half
    priority_queue<int, vector<int>, greater<int>> hi;       // min-heap: larger half
public:
    MedianFinder() {}
    void addNum(int num) {
        lo.push(num);
        hi.push(lo.top()); lo.pop();             // the largest of the small half goes to the big half
        if (hi.size() > lo.size()) { lo.push(hi.top()); hi.pop(); }   // rebalance sizes
    }
    double findMedian() {
        if (lo.size() > hi.size()) return lo.top();
        return (lo.top() + (double)hi.top()) / 2.0;   // double avoids int overflow and truncation
    }
};
