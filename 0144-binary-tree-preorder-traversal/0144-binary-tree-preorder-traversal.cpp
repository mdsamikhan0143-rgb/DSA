class Solution {
public:

    void preorder(TreeNode* root, vector<int>& ans) {

        // Base case
        if (root == NULL) {
            return;
        }

        // 1. Root
        ans.push_back(root->val);

        // 2. Left
        preorder(root->left, ans);

        // 3. Right
        preorder(root->right, ans);
    }

    vector<int> preorderTraversal(TreeNode* root) {

        vector<int> ans;

        preorder(root, ans);

        return ans;
    }
};