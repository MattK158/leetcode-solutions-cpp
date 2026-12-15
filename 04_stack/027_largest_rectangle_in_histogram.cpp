// LeetCode 84. Largest Rectangle in Histogram (Hard)
// NeetCode 150 #027 | Pattern: Stack
//
// Problem: Area of the largest rectangle inside a histogram.
// Approach: Monotonic increasing stack of indices.
//   1. While the new bar is shorter than the top, pop the top. That popped bar can't extend right past i.
//   2. Its left edge is the new stack top (the first shorter bar to its left), so width = i - left - 1.
//   3. Append a 0-height sentinel so every bar gets popped at the end.
// Time O(n), Space O(n)
// Edge cases: all equal heights; strictly increasing bars (only the sentinel pops them).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        heights.push_back(0);                    // sentinel flushes the stack
        stack<int> st;                           // indices with increasing heights
        int best = 0;
        for (int i = 0; i < (int)heights.size(); ++i) {
            while (!st.empty() && heights[st.top()] >= heights[i]) {
                int h = heights[st.top()]; st.pop();       // rectangle with this bar as the shortest
                int left = st.empty() ? -1 : st.top();     // first shorter bar to the left
                best = max(best, h * (i - left - 1));      // spans (left, i) exclusive
            }
            st.push(i);
        }
        heights.pop_back();                      // restore the input
        return best;
    }
};
