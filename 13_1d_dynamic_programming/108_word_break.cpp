// LeetCode 139. Word Break (Medium)
// NeetCode 150 #108 | Pattern: 1-D Dynamic Programming
//
// Problem: Can s be split into a sequence of dictionary words (reuse allowed)?
// Approach: dp[i] = the prefix s[0..i) can be segmented.
//   dp[i] is true if some split point j has dp[j] true AND s[j..i) in the dictionary.
// Time O(n^2 * L) because of substr hashing, Space O(n)
// Edge cases: "catsandog" -> false even though every letter is covered by some word.
// Optimization: only try j >= i - maxWordLen.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> dict(wordDict.begin(), wordDict.end());
        int n = s.size();
        vector<bool> dp(n + 1, false);
        dp[0] = true;                            // the empty prefix is trivially segmented
        for (int i = 1; i <= n; ++i)
            for (int j = 0; j < i && !dp[i]; ++j)
                if (dp[j] && dict.count(s.substr(j, i - j))) dp[i] = true;   // s[0..j) ok + word s[j..i)
        return dp[n];
    }
};
