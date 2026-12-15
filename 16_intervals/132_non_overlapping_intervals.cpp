// LeetCode 435. Non-overlapping Intervals (Medium)
// NeetCode 150 #132 | Pattern: Intervals
//
// Problem: Fewest intervals to remove so the rest don't overlap.
// Approach: Greedy by END time (activity selection).
//   Keep the interval that ends earliest; it leaves the most room for the others.
//   Anything that starts before the current end overlaps, so remove it.
// Time O(n log n), Space O(1) extra
// Edge cases: touching intervals [1,2],[2,3] don't overlap (>=).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) { return a[1] < b[1]; });
        int removed = 0, end = INT_MIN;          // end of the last kept interval
        for (auto& iv : intervals) {
            if (iv[0] >= end) end = iv[1];       // fits: keep it
            else ++removed;                      // overlaps: drop it
        }
        return removed;
    }
};
