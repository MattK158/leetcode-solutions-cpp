// LeetCode 20. Valid Parentheses (Easy)
// NeetCode 150 #021 | Pattern: Stack
//
// Problem: Are the brackets ()[]{} correctly matched and nested?
// Approach: Stack of open brackets.
//   1. Push every opening bracket.
//   2. On a closing bracket, the top of the stack must be its matching opener.
//   3. At the end the stack must be empty (nothing left unclosed).
// Time O(n), Space O(n)
// Edge cases: starts with a closer "]" (empty stack); unclosed "(" (non-empty at end).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char c : s) {
            if (c == '(' || c == '[' || c == '{') { st.push(c); continue; }
            if (st.empty()) return false;        // closer with nothing to match
            char o = st.top(); st.pop();
            if ((c == ')' && o != '(') || (c == ']' && o != '[') || (c == '}' && o != '{')) return false;
        }
        return st.empty();
    }
};
