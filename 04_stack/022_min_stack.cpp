// LeetCode 155. Min Stack (Medium)
// NeetCode 150 #022 | Pattern: Stack
//
// Problem: A stack supporting push, pop, top and getMin, all in O(1).
// Approach: Store each value with the minimum at the time it was pushed.
//   The pair (val, minSoFar) means that after a pop, the previous minimum is already sitting on the new top.
// All ops O(1), Space O(n)
// Edge cases: duplicate minimums, negative numbers.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class MinStack {
    vector<pair<int, int>> st;                   // (value, min of this element and everything below)
public:
    MinStack() {}
    void push(int val) {
        int m = st.empty() ? val : min(val, st.back().second);
        st.push_back({val, m});
    }
    void pop() { st.pop_back(); }
    int top() { return st.back().first; }
    int getMin() { return st.back().second; }
};
