// LeetCode 347. Top K Frequent Elements (Medium)
// NeetCode 150 #005 | Pattern: Arrays & Hashing
//
// Problem: Return the k most frequent values.
// Approach: Count, then bucket sort by frequency.
//   1. Count each value's frequency in a hash map.
//   2. A frequency is at most n, so make buckets 0..n where bucket[f] = values seen f times.
//   3. Walk buckets from high to low until we have k values.
// Time O(n), Space O(n)
// Edge cases: k == number of distinct values; all values equal.
// Alternative: a min-heap of size k gives O(n log k).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for (int x : nums) freq[x]++;                       // step 1: counts
        vector<vector<int>> bucket(nums.size() + 1);        // index = frequency
        for (auto& [val, f] : freq) bucket[f].push_back(val);
        vector<int> res;
        for (int f = (int)nums.size(); f >= 1 && (int)res.size() < k; --f) {  // most frequent first
            for (int v : bucket[f]) {
                res.push_back(v);
                if ((int)res.size() == k) break;
            }
        }
        return res;
    }
};
