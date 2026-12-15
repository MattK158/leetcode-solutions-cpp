// LeetCode 57. Insert Interval (Medium)
// NeetCode 150 #130 | Pattern: Intervals
//
// Problem: Insert newInterval into sorted, non-overlapping intervals, merging where needed.
// Approach: Three phases in one pass.
//   1. Copy intervals that end before the new one starts.
//   2. Merge every interval that overlaps the new one (start <= new end) by widening the new interval.
//   3. Add the merged interval, then copy the rest.
// Time O(n), Space O(n)
// Edge cases: empty list; the new interval goes first, last, or swallows everything.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> res;
        int i = 0, n = intervals.size();
        while (i < n && intervals[i][1] < newInterval[0]) res.push_back(intervals[i++]);   // entirely before
        while (i < n && intervals[i][0] <= newInterval[1]) {                                // overlapping
            newInterval[0] = min(newInterval[0], intervals[i][0]);
            newInterval[1] = max(newInterval[1], intervals[i][1]);
            ++i;
        }
        res.push_back(newInterval);
        while (i < n) res.push_back(intervals[i++]);                                        // entirely after
        return res;
    }
};
