// LeetCode 43. Multiply Strings (Medium)
// NeetCode 150 #142 | Pattern: Math & Geometry
//
// Problem: Multiply two non-negative numbers given as strings, without converting them to integers.
// Approach: Grade-school multiplication into a position array.
//   Digit i of num1 times digit j of num2 lands at positions i + j (the carry) and i + j + 1 (the ones digit).
//   Result length is at most m + n.
// Time O(m*n), Space O(m + n)
// Edge cases: a "0" operand -> "0"; strip leading zeros.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    string multiply(string num1, string num2) {
        int m = num1.size(), n = num2.size();
        vector<int> pos(m + n, 0);
        for (int i = m - 1; i >= 0; --i)
            for (int j = n - 1; j >= 0; --j) {
                int mul = (num1[i] - '0') * (num2[j] - '0');
                int sum = mul + pos[i + j + 1];  // add to what's already in that place
                pos[i + j + 1] = sum % 10;
                pos[i + j] += sum / 10;          // carry one place to the left
            }
        string res;
        for (int d : pos) if (!(res.empty() && d == 0)) res.push_back('0' + d);   // skip leading zeros
        return res.empty() ? "0" : res;
    }
};
