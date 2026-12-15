// LeetCode 746. Min Cost Climbing Stairs (Easy)
// NeetCode 150 #100 | Pattern: 1-D Dynamic Programming
//
// Problem: Pay cost[i] to step off stair i (1 or 2 steps up); you can start on stair 0 or 1. Min cost to reach the top (index n)?
// Approach: dp[i] = min cost to STAND on i = min(dp[i-1] + cost[i-1], dp[i-2] + cost[i-2]).
//   dp[0] = dp[1] = 0 because you can start on either for free. The answer is dp[n].
// Time O(n), Space O(1)
// Edge cases: two stairs -> min(cost[0], cost[1]).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int a = 0, b = 0;                        // dp[i-2], dp[i-1]
        for (int i = 2; i <= (int)cost.size(); ++i) {
            int c = min(b + cost[i - 1], a + cost[i - 2]);   // arrive from i-1 or i-2
            a = b; b = c;
        }
        return b;                                // dp[n] = top of the stairs
    }
};
