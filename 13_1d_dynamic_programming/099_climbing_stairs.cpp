// LeetCode 70. Climbing Stairs (Easy)
// NeetCode 150 #099 | Pattern: 1-D Dynamic Programming
//
// Problem: Count the ways to climb n stairs taking 1 or 2 steps at a time.
// Approach: The last move onto step n came from n-1 or n-2, so ways(n) = ways(n-1) + ways(n-2) (Fibonacci).
//   Only the previous two values are needed, so keep two variables instead of an array.
// Time O(n), Space O(1)
// Edge cases: n = 1 -> 1 (the loop doesn't run).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int climbStairs(int n) {
        int a = 1, b = 1;                        // ways(0) = 1 (do nothing), ways(1) = 1
        for (int i = 2; i <= n; ++i) {
            int c = a + b;                       // ways(i) = ways(i-2) + ways(i-1)
            a = b; b = c;
        }
        return b;
    }
};
