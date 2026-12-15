// LeetCode 143. Reorder List (Medium)
// NeetCode 150 #037 | Pattern: Linked List
//
// Problem: Reorder L0, L1, ..., Ln into L0, Ln, L1, Ln-1, ... in place.
// Approach: Three standard moves.
//   1. Find the middle with slow/fast pointers and cut the list there.
//   2. Reverse the second half.
//   3. Interleave: one node from the first half, one from the reversed second half.
// Time O(n), Space O(1)
// Edge cases: 0, 1 or 2 nodes (nothing changes). Starting fast at head->next leaves the extra node in the first half.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    void reorderList(ListNode* head) {
        if (!head || !head->next) return;
        ListNode *slow = head, *fast = head->next;
        while (fast && fast->next) { slow = slow->next; fast = fast->next->next; }  // slow = end of first half
        ListNode* second = slow->next;
        slow->next = nullptr;                    // cut into two lists
        ListNode* prev = nullptr;                // reverse the second half
        while (second) { ListNode* nx = second->next; second->next = prev; prev = second; second = nx; }
        ListNode *first = head; second = prev;
        while (second) {                         // second half is never longer than the first
            ListNode *n1 = first->next, *n2 = second->next;
            first->next = second;
            second->next = n1;
            first = n1; second = n2;
        }
    }
};
