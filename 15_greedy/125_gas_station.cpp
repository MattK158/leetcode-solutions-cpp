// LeetCode 134. Gas Station (Medium)
// NeetCode 150 #125 | Pattern: Greedy
//
// Problem: A circular route with gas[i] available and cost[i] to the next station. Return the start index that completes the loop, or -1.
// Approach: Greedy, one pass.
//   1. If total gas < total cost, it's impossible.
//   2. If the tank goes negative at i, no start between the current start and i works, so start at i + 1.
//   3. When the total is >= 0, the last start chosen is the (unique) answer.
// Time O(n), Space O(1)
// Edge cases: a single station.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int total = 0, tank = 0, start = 0;
        for (int i = 0; i < (int)gas.size(); ++i) {
            int diff = gas[i] - cost[i];
            total += diff;                       // feasibility over the whole loop
            tank += diff;                        // fuel since the current start
            if (tank < 0) { start = i + 1; tank = 0; }   // can't get past i from here
        }
        return total >= 0 ? start : -1;
    }
};
