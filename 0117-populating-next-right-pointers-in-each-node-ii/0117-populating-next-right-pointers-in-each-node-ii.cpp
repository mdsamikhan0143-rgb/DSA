class Solution {
public:
    Node* connect(Node* root) {

        if (root == NULL) {
            return root;
        }

        queue<Node*> q;
        q.push(root);

        while (!q.empty()) {

            int size = q.size();

            Node* prev = NULL;

            for (int i = 0; i < size; i++) {

                Node* curr = q.front();
                q.pop();

                // Connect previous node to current node
                if (prev != NULL) {
                    prev->next = curr;
                }

                prev = curr;

                // Add left child
                if (curr->left != NULL) {
                    q.push(curr->left);
                }

                // Add right child
                if (curr->right != NULL) {
                    q.push(curr->right);
                }
            }

            // Last node of every level points to NULL
            prev->next = NULL;
        }

        return root;
    }
};