// LeetCode 300. Longest Increasing Subsequence (Medium)
// NeetCode 150 #109 | Pattern: 1-D Dynamic Programming
//
// Problem: Length of the longest strictly increasing subsequence.
// Approach: Patience sorting in O(n log n).
//   tails[k] = the smallest possible tail value of an increasing subsequence of length k + 1.
//   For each x, find the first tail >= x (lower_bound) and replace it; if none, append x (a longer subsequence).
//   tails stays sorted, so binary search works. Its size is the answer (the contents aren't the actual subsequence).
// Time O(n log n), Space O(n)
// O(n^2) DP to mention first: dp[i] = 1 + max dp[j] for j < i with nums[j] < nums[i].
// Edge cases: duplicates (lower_bound keeps it strict); all decreasing -> 1.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> tails;
        for (int x : nums) {
            auto it = lower_bound(tails.begin(), tails.end(), x);
            if (it == tails.end()) tails.push_back(x);   // extends the longest subsequence
            else *it = x;                                // a smaller tail for that length
        }
        return tails.size();
    }
};
