// LeetCode 239. Sliding Window Maximum (Hard)
// NeetCode 150 #020 | Pattern: Sliding Window
//
// Problem: Max of every window of size k.
// Approach: Monotonic deque of indices, values decreasing front to back.
//   1. Drop the front index once it falls out of the window.
//   2. Before pushing i, pop smaller values off the back. They can never be a max while nums[i] is in the window.
//   3. The front is always the current window's max.
// Time O(n) (each index pushed and popped once), Space O(k)
// Edge cases: k == 1 returns the array itself; k == n gives one value.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq;                           // indices; nums[dq] is decreasing
        vector<int> res;
        for (int i = 0; i < (int)nums.size(); ++i) {
            if (!dq.empty() && dq.front() <= i - k) dq.pop_front();         // out of the window
            while (!dq.empty() && nums[dq.back()] <= nums[i]) dq.pop_back(); // dominated by nums[i]
            dq.push_back(i);
            if (i >= k - 1) res.push_back(nums[dq.front()]);                // first full window at i = k-1
        }
        return res;
    }
};
