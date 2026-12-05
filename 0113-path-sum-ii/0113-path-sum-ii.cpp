class Solution {
public:

    vector<vector<int>> ans;
    vector<int> path;

    void solve(TreeNode* root, int targetSum) {

        // Base case
        if(root == NULL) {
            return;
        }

        // Add current node to path
        path.push_back(root->val);

        // Check if current node is a leaf
        if(root->left == NULL && root->right == NULL) {

            if(targetSum == root->val) {
                ans.push_back(path);
            }
        }

        else {
            // Explore left and right subtrees
            solve(root->left, targetSum - root->val);
            solve(root->right, targetSum - root->val);
        }

        // Backtracking
        path.pop_back();
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {

        solve(root, targetSum);

        return ans;
    }
};