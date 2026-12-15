// LeetCode 49. Group Anagrams (Medium)
// NeetCode 150 #004 | Pattern: Arrays & Hashing
//
// Problem: Group strings that are anagrams of each other.
// Approach: Anagrams share a canonical key, the sorted string.
//   1. For each word, sort a copy of it to build the key ("eat" -> "aet").
//   2. Append the word to the group for that key.
//   3. Collect all groups.
// Time O(n * k log k) with k = max word length, Space O(n * k)
// Edge cases: empty string is its own group; single word.
// Faster key: a 26-count signature like "1#0#0#..." gives O(n * k).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;  // sorted key -> words
        for (const string& s : strs) {
            string key = s;
            sort(key.begin(), key.end());               // canonical form
            groups[key].push_back(s);
        }
        vector<vector<string>> res;
        for (auto& [k, v] : groups) res.push_back(move(v));  // move avoids copying each vector
        return res;
    }
};
