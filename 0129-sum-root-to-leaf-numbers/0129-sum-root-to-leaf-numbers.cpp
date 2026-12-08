class Solution {
public:

    int solve(TreeNode* root, int sum) {

        if (root == NULL) {
            return 0;
        }

        sum = sum * 10 + root->val;

        // Check if current node is a leaf
        if (root->left == NULL && root->right == NULL) {
            return sum;
        }

        return solve(root->left, sum) +
               solve(root->right, sum);
    }

    int sumNumbers(TreeNode* root) {
        return solve(root, 0);
    }
};