// LeetCode 253. Meeting Rooms II (Medium)
// NeetCode 150 #134 | Pattern: Intervals
//
// Problem: Minimum number of rooms needed to hold every meeting.
// Approach: Sweep with starts and ends sorted separately.
//   Walk the starts in order. Before each start, free every room whose meeting has ended (end <= start).
//   Then take a room. The peak number of rooms in use is the answer.
// Time O(n log n), Space O(n)
// Alternative: sort by start + a min-heap of end times; the heap size is the room count.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int minMeetingRooms(vector<vector<int>>& intervals) {
        vector<int> starts, ends;
        for (auto& iv : intervals) { starts.push_back(iv[0]); ends.push_back(iv[1]); }
        sort(starts.begin(), starts.end());
        sort(ends.begin(), ends.end());
        int rooms = 0, best = 0, e = 0;
        for (int s = 0; s < (int)starts.size(); ++s) {
            while (e < (int)ends.size() && ends[e] <= starts[s]) { --rooms; ++e; }   // free finished rooms
            ++rooms;                             // this meeting takes one
            best = max(best, rooms);
        }
        return best;
    }
};
