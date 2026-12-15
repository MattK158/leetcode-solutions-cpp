// LeetCode 739. Daily Temperatures (Medium)
// NeetCode 150 #025 | Pattern: Stack
//
// Problem: For each day, how many days until a warmer temperature (0 if never)?
// Approach: Monotonic decreasing stack of indices still waiting for a warmer day.
//   1. When today is warmer than the day on top of the stack, today is that day's answer. Pop and record.
//   2. Keep popping while it's still warmer, then push today.
// Time O(n) (each index pushed and popped once), Space O(n)
// Edge cases: equal temperatures don't count as warmer (strict <).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> res(n, 0);                   // default 0 = no warmer day
        stack<int> st;                           // indices with decreasing temperatures
        for (int i = 0; i < n; ++i) {
            while (!st.empty() && temperatures[st.top()] < temperatures[i]) {
                res[st.top()] = i - st.top();    // day i is the first warmer day for st.top()
                st.pop();
            }
            st.push(i);
        }
        return res;
    }
};
