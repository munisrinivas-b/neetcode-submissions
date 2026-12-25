// Have the node implementation here
class Node {
    // node should contain the details of the word completion
    // Pointers to the next nodes

   public:
    bool word_completed;
    std::unordered_map<char, Node*> child_nodes;
    Node(bool word_completed = false) : word_completed(word_completed) {}
};

class PrefixTree {
    // This class will build the tree with the nodes
    // Like providing the helper functions for the
    // inserting the nodes, deleting the nodes, and searching through the
    // tree
    Node* root;

   public:
    PrefixTree() {
        // init root node here
        root = new Node();
    }

    void insert(string word) {
        Node* curr_ptr = root;  // use a pointer to insert the element

        for (int i = 0; i < word.size(); i++) {
            if (curr_ptr->child_nodes.contains(word[i])) {
                // point to the child node
                curr_ptr = curr_ptr->child_nodes[word[i]];
            } else {
                // Insert the node
                curr_ptr->child_nodes[word[i]] = new Node();
                // Update the current pointer
                curr_ptr = curr_ptr->child_nodes[word[i]];
            }
        }
        // When the whole word is completed, mark it true, towards the end
        curr_ptr->word_completed = true;
    }

    bool search(string word) {
        // Iterate through the word, when encountered the last
        // letter, its word_completed field should be true.
        Node* curr_node = root;
        for (char& ch : word) {
            if (curr_node->child_nodes.contains(ch) == false) {
                return false;
                // one of the character is missing
            }
            // move onto the next node
            curr_node = curr_node->child_nodes[ch];
        }

        if (curr_node->word_completed) {
            return true;
        }

        return false;
    }

    bool startsWith(string prefix) {
        // Iterate through the prefix-word, until you each the end,
        // during the iteration, you should alwayse see the contains method to be
        // true, else we donot have the word, return false
        // since the pre-fix word should be a subset of the existing tree
        Node* curr_node = root;
        for(char& ch : prefix) {
            if (curr_node->child_nodes.contains(ch) == false) {
                // No such sequence exists
                return false;
            }
            curr_node = curr_node->child_nodes[ch];
        }

        return true;

    }
};
