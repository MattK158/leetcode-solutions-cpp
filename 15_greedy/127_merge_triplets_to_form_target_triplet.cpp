// LeetCode 1899. Merge Triplets to Form Target Triplet (Medium)
// NeetCode 150 #127 | Pattern: Greedy
//
// Problem: Merging two triplets takes the element-wise max. Can merges produce exactly target?
// Approach: Greedy filter.
//   A triplet with ANY value above the target can never be used (max can't go back down).
//   From the usable ones, check that each of the 3 target values is hit exactly by someone. Merging them all gives target.
// Time O(n), Space O(1)

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        bool hit[3] = {false, false, false};
        for (auto& t : triplets) {
            if (t[0] > target[0] || t[1] > target[1] || t[2] > target[2]) continue;   // would overshoot
            for (int i = 0; i < 3; ++i) if (t[i] == target[i]) hit[i] = true;
        }
        return hit[0] && hit[1] && hit[2];
    }
};
