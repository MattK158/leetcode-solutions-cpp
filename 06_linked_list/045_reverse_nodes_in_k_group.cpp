// LeetCode 25. Reverse Nodes in k-Group (Hard)
// NeetCode 150 #045 | Pattern: Linked List
//
// Problem: Reverse the list k nodes at a time; a leftover group shorter than k stays as is.
// Approach: Reverse group by group in place.
//   1. groupPrev is the node before the current group. Walk k steps to find kth (the group's last node).
//   2. If there are fewer than k nodes, stop.
//   3. Reverse the group, with the node after kth as the starting "prev" so the group's new tail links onward.
//   4. Connect groupPrev to kth (the new head). The old first node becomes the next groupPrev.
// Time O(n), Space O(1)
// Edge cases: k == 1 (no change); length is an exact multiple of k.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode dummy(0, head);
        ListNode* groupPrev = &dummy;
        while (true) {
            ListNode* kth = groupPrev;
            for (int i = 0; i < k && kth; ++i) kth = kth->next;   // find the end of this group
            if (!kth) break;                     // fewer than k left: leave them
            ListNode* groupNext = kth->next;     // first node after the group
            ListNode *prev = groupNext, *cur = groupPrev->next;
            while (cur != groupNext) {           // standard reversal, bounded to the group
                ListNode* nx = cur->next;
                cur->next = prev;
                prev = cur;
                cur = nx;
            }
            ListNode* oldFirst = groupPrev->next;   // now the group's tail
            groupPrev->next = kth;               // kth is now the group's head
            groupPrev = oldFirst;                // set up for the next group
        }
        return dummy.next;
    }
};
