// LeetCode 56. Merge Intervals (Medium)
// NeetCode 150 #131 | Pattern: Intervals
//
// Problem: Merge all overlapping intervals.
// Approach: Sort by start, then sweep.
//   If the next interval starts at or before the last merged interval's end, extend that end.
//   Otherwise start a new merged interval.
// Time O(n log n), Space O(n)
// Edge cases: touching intervals [1,4],[4,5] merge (<=); one interval contained in another.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());   // by start (then end)
        vector<vector<int>> res;
        for (auto& iv : intervals) {
            if (!res.empty() && iv[0] <= res.back()[1]) res.back()[1] = max(res.back()[1], iv[1]);   // overlap
            else res.push_back(iv);              // gap: new interval
        }
        return res;
    }
};
