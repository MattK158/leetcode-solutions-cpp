// LeetCode 19. Remove Nth Node From End of List (Medium)
// NeetCode 150 #038 | Pattern: Linked List
//
// Problem: Remove the nth node from the end in one pass.
// Approach: Two pointers n+1 apart.
//   1. Start both at a dummy node before head.
//   2. Move fast n+1 steps ahead, then move both until fast falls off the end.
//   3. slow now sits just BEFORE the node to delete.
// Time O(n), Space O(1)
// Edge cases: removing the head (n == length). The dummy handles it. A single-node list becomes empty.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(0, head);
        ListNode *slow = &dummy, *fast = &dummy;
        for (int i = 0; i <= n; ++i) fast = fast->next;   // gap of n+1
        while (fast) { slow = slow->next; fast = fast->next; }
        ListNode* del = slow->next;              // the nth from the end
        slow->next = del->next;                  // unlink it
        delete del;                              // free it (good habit in C++)
        return dummy.next;
    }
};
