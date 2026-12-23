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
    bool hasCycle(ListNode* head) {
        std::unordered_set<ListNode*> node_addr_hist;

        ListNode* curr = head;

        while (curr != nullptr) {
            // If loop exists, then break the loop explicitly by returning False
            if(node_addr_hist.contains(curr)) {
                return true;
            } else {
                node_addr_hist.insert(curr);
            }
            curr = curr->next;
        }

        return false;
    }
};
