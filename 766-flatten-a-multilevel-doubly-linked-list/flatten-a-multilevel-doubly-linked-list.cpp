/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* flatten(Node* head) {
        // on empyt list, return null
        if(!head)
            return head;

        // Iterate detpth wise and add the child elements to the list
        Node* new_head(head); // invoked a Cctor
        Node* curr = head;
        Node* child = head->child;
        std::vector<Node*> parent_stack;

        // Traverse through the child first
        // If there are no elements in teh child, go for next node linking
        // But once  you are in child, how do you return to the parent after iterating rhoguht th echild list
        // may be declare a parent node* stack and start pushing elemets to it,
        // after iterating the whole parent related child node pointers
        // then pop from the stack
        // while (((curr != nullptr) || (child != nullptr)) && (!parent_stack.empty())) {
        while ( curr != nullptr ) {

            Node* curr_copy = curr;
            
            if(curr->child != nullptr) {
                // iterate through it and store them
                Node* parent_node = curr;

                if (curr->next != nullptr)
                    parent_stack.emplace_back(curr->next); //store the parent node

                // change the prev and current pointers appropriately
                curr->next = curr->child;
                curr->child = nullptr;

                curr = curr->next;
                curr->prev = parent_node;
                curr_copy = curr;
                
            } else {
                curr_copy = curr;
                curr = curr->next;
            }

            if (curr == nullptr) {
                //reached the end of the list
                // check for the parent in the stack and ppop it
                if (!parent_stack.empty()) {
                    curr = parent_stack.back();
                    parent_stack.pop_back();

                    curr_copy->next = curr;
                    curr->prev = curr_copy;
                }
            }

        }

        return new_head;

    }
};