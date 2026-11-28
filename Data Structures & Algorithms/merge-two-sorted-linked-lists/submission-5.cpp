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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        // If one of the list is empty, return the other one simply
        if (list1 == nullptr)
            return list2;

        if (list2 == nullptr)
            return list1;

        // intialize dummy head, return head->next
        ListNode* head = new ListNode(); // since it's a pointer, its size is of O(1)
        ListNode* curr = head;
        
        // Add two pointer, one for list1 and one for list2 and start incrementing
        // it as long as one reaches towards the end
        while ((list1 != nullptr) and (list2 != nullptr)) {
            int a = list1->val;
            int b = list2->val;
            if  ((a == b) || (a < b)) {
                curr->next = list1; //new ListNode(a);
                list1 = list1->next;
            } else if (a > b) {
                curr->next = list2;//new ListNode(b);
                list2 = list2->next;
            }
            curr = curr->next;
        }

        // ended one list
        if ((list1 == nullptr) && (list2 != nullptr)) {
            curr->next = list2;
        }

        if ((list2 == nullptr) && (list1 != nullptr)) {
            curr->next = list1;
        }

        return head->next;
        
    }
};
