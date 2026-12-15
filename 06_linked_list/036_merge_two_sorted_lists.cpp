// LeetCode 21. Merge Two Sorted Lists (Easy)
// NeetCode 150 #036 | Pattern: Linked List
//
// Problem: Merge two sorted lists into one sorted list (splice the nodes, don't copy them).
// Approach: Dummy head plus a tail pointer.
//   1. Attach the smaller front node to the tail and advance that list.
//   2. When one list runs out, attach the rest of the other.
// Time O(n + m), Space O(1)
// Edge cases: either list empty. The dummy node avoids special-casing the head.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode dummy;                          // on the stack; dummy.next is the real head
        ListNode* tail = &dummy;
        while (list1 && list2) {
            if (list1->val <= list2->val) { tail->next = list1; list1 = list1->next; }
            else { tail->next = list2; list2 = list2->next; }
            tail = tail->next;
        }
        tail->next = list1 ? list1 : list2;      // leftover is already sorted
        return dummy.next;
    }
};
