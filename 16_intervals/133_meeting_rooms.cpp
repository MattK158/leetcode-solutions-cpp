// LeetCode 252. Meeting Rooms (Easy)
// NeetCode 150 #133 | Pattern: Intervals
//
// Problem: Can one person attend every meeting (no overlaps)?
// Approach: Sort by start; a meeting that starts before the previous one ends is a conflict.
// Time O(n log n), Space O(1)
// Edge cases: back-to-back meetings [1,2],[2,3] are fine.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool canAttendMeetings(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        for (size_t i = 1; i < intervals.size(); ++i)
            if (intervals[i][0] < intervals[i - 1][1]) return false;   // overlap
        return true;
    }
};
