/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
   public:
    ListNode* reverseList(ListNode* head) {
        // go to last but one node
        if ((head == nullptr) || (head->next == nullptr)) return head;

        // catch the new head here
        ListNode* new_head = reverseList(head->next);
        head->next->next = head;
        head->next = nullptr;  // teminates the list, as it reaches the first node

        return new_head;
    }
};
