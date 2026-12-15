// LeetCode 202. Happy Number (Easy)
// NeetCode 150 #139 | Pattern: Math & Geometry
//
// Problem: Repeatedly replace n with the sum of the squares of its digits. Happy if it reaches 1, unhappy if it loops forever.
// Approach: The sequence is a linked list of numbers, so use Floyd's cycle detection (no hash set needed).
//   fast moves 2 steps, slow 1. Either fast reaches 1 (happy) or they meet in a cycle (not happy).
// Time O(log n) per step, Space O(1)
// Edge cases: n = 1 -> true immediately.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
    int next(int n) {                            // sum of the squares of the digits
        int s = 0;
        while (n) { int d = n % 10; s += d * d; n /= 10; }
        return s;
    }
public:
    bool isHappy(int n) {
        int slow = n, fast = next(n);
        while (fast != 1 && slow != fast) {
            slow = next(slow);
            fast = next(next(fast));
        }
        return fast == 1;
    }
};
