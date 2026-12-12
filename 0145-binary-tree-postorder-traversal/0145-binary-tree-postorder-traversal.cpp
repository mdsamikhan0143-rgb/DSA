class Solution {
public:

    void postorder(TreeNode* root, vector<int>& ans) {

        // Base case
        if (root == NULL) {
            return;
        }

        // 1. Left
        postorder(root->left, ans);

        // 2. Right
        postorder(root->right, ans);

        // 3. Root
        ans.push_back(root->val);
    }

    vector<int> postorderTraversal(TreeNode* root) {

        vector<int> ans;

        postorder(root, ans);

        return ans;
    }
};