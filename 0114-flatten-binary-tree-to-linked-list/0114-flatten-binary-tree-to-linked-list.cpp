class Solution {
public:
    TreeNode* prev = NULL;

    void flatten(TreeNode* root) {

        if(root == NULL) {
            return;
        }

        // Traverse right subtree
        flatten(root->right);

        // Traverse left subtree
        flatten(root->left);

        // Connect current node
        root->right = prev;
        root->left = NULL;

        // Update previous node
        prev = root;
    }
};