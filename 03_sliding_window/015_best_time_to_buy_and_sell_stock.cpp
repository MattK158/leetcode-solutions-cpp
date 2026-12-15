// LeetCode 121. Best Time to Buy and Sell Stock (Easy)
// NeetCode 150 #015 | Pattern: Sliding Window
//
// Problem: One buy then one later sell; return the max profit (0 if none).
// Approach: Track the cheapest price so far.
//   1. On each day, the best sell is today's price minus the lowest price seen before.
//   2. Keep the best such profit.
// Time O(n), Space O(1)
// Edge cases: prices only go down -> 0.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int lowest = INT_MAX, best = 0;
        for (int p : prices) {
            lowest = min(lowest, p);            // best day to have bought, up to today
            best = max(best, p - lowest);       // profit if we sell today
        }
        return best;
    }
};
