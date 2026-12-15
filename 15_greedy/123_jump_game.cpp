// LeetCode 55. Jump Game (Medium)
// NeetCode 150 #123 | Pattern: Greedy
//
// Problem: nums[i] is the max jump length from i. Can you reach the last index from index 0?
// Approach: Track the farthest index reachable so far.
//   If i ever goes past reach, index i can't be reached, so neither can anything after it.
// Time O(n), Space O(1)
// Edge cases: a single element -> true; a 0 at the start with length > 1 -> false.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int reach = 0;                           // farthest reachable index
        for (int i = 0; i < (int)nums.size(); ++i) {
            if (i > reach) return false;         // stuck before i
            reach = max(reach, i + nums[i]);
        }
        return true;
    }
};
