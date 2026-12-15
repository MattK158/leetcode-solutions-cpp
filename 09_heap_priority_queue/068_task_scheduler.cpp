// LeetCode 621. Task Scheduler (Medium)
// NeetCode 150 #068 | Pattern: Heap / Priority Queue
//
// Problem: Tasks A-Z each take 1 unit; the same task needs n idle units between runs. Minimum total time?
// Approach: Math on the most frequent task.
//   1. The most frequent task (count maxFreq) forces maxFreq - 1 full "frames" of length n + 1.
//   2. The last frame only holds the tasks tied at maxFreq.
//   3. If there are more tasks than that layout has slots, no idling is needed: the answer is tasks.size().
// Time O(n), Space O(26)
// Edge cases: n = 0 -> tasks.size().
// A heap + cooldown-queue simulation is the other common answer.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int cnt[26] = {0};
        for (char t : tasks) cnt[t - 'A']++;
        int maxFreq = *max_element(cnt, cnt + 26);
        int tied = count(cnt, cnt + 26, maxFreq);            // tasks sharing the top count
        int frame = (maxFreq - 1) * (n + 1) + tied;          // slots forced by the top task
        return max((int)tasks.size(), frame);
    }
};
