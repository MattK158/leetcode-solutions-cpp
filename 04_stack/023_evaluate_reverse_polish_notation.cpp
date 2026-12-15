// LeetCode 150. Evaluate Reverse Polish Notation (Medium)
// NeetCode 150 #023 | Pattern: Stack
//
// Problem: Evaluate a postfix expression of + - * / (integer division truncates toward zero).
// Approach: Operand stack.
//   1. Push numbers.
//   2. On an operator, pop b (the right operand) THEN a (the left operand) and push a op b.
// Time O(n), Space O(n)
// Edge cases: order matters for - and /; negative numbers like "-11" are numbers, not operators.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<long long> st;                     // long long guards intermediate overflow
        for (const string& t : tokens) {
            if (t == "+" || t == "-" || t == "*" || t == "/") {
                long long b = st.top(); st.pop();   // right operand comes off first
                long long a = st.top(); st.pop();   // left operand
                if (t == "+") st.push(a + b);
                else if (t == "-") st.push(a - b);
                else if (t == "*") st.push(a * b);
                else st.push(a / b);                // C++ truncates toward zero, as required
            } else {
                st.push(stoll(t));                  // handles "-11" correctly
            }
        }
        return (int)st.top();
    }
};
