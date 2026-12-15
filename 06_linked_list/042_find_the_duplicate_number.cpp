// LeetCode 287. Find the Duplicate Number (Medium)
// NeetCode 150 #042 | Pattern: Linked List
//
// Problem: n + 1 numbers in [1, n] with one repeated value; find it without modifying the array, using O(1) space.
// Approach: Treat the array as a linked list i -> nums[i] and use Floyd's cycle detection.
//   1. Two indices point to the duplicate value, so the "list" has a cycle whose entrance is the duplicate.
//   2. Phase 1: slow and fast meet somewhere inside the cycle.
//   3. Phase 2: restart one pointer at 0 and step both by 1. They meet at the cycle entrance.
// Time O(n), Space O(1)
// Edge cases: the duplicate appears many times (still one cycle entrance).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow = 0, fast = 0;
        do {                                     // do-while because both start equal
            slow = nums[slow];
            fast = nums[nums[fast]];
        } while (slow != fast);
        int p = 0;
        while (p != slow) { p = nums[p]; slow = nums[slow]; }   // walk to the entrance
        return p;
    }
};
