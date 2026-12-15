// LeetCode 45. Jump Game II (Medium)
// NeetCode 150 #124 | Pattern: Greedy
//
// Problem: Minimum number of jumps to reach the last index (always reachable).
// Approach: Implicit BFS over index ranges.
//   [.., end] is everything reachable with `jumps` jumps. Scanning it, track the farthest reach for one more jump.
//   Reaching `end` means one more jump is needed, so the next range ends at `farthest`.
// Time O(n), Space O(1)
// Edge cases: length 1 -> 0 jumps (the loop stops before the last index).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps = 0, end = 0, farthest = 0;
        for (int i = 0; i < (int)nums.size() - 1; ++i) {   // no jump needed FROM the last index
            farthest = max(farthest, i + nums[i]);
            if (i == end) { ++jumps; end = farthest; }      // finished this level
        }
        return jumps;
    }
};
