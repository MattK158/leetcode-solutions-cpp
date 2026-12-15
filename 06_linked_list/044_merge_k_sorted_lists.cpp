// LeetCode 23. Merge k Sorted Lists (Hard)
// NeetCode 150 #044 | Pattern: Linked List
//
// Problem: Merge k sorted linked lists into one.
// Approach: Min-heap of the current head of each list.
//   1. Push every non-empty head.
//   2. Pop the smallest, append it, and push its next node.
// Time O(N log k) with N = total nodes, Space O(k)
// Edge cases: empty vector; lists that are null.
// Alternative: divide and conquer (merge pairs of lists), also O(N log k).

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        // priority_queue is a max-heap by default; this comparator makes it a min-heap on val
        auto cmp = [](ListNode* a, ListNode* b) { return a->val > b->val; };
        priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> pq(cmp);
        for (ListNode* l : lists) if (l) pq.push(l);
        ListNode dummy;
        ListNode* tail = &dummy;
        while (!pq.empty()) {
            ListNode* n = pq.top(); pq.pop();    // smallest current head
            tail->next = n;
            tail = n;
            if (n->next) pq.push(n->next);       // its successor competes next
        }
        return dummy.next;
    }
};
