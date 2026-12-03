class Solution {
public:
    int postIndex;
    unordered_map<int, int> mp;

    TreeNode* solve(vector<int>& inorder, vector<int>& postorder,
                    int left, int right) {

        if (left > right)
            return NULL;

        // Last element in postorder is the root
        int rootVal = postorder[postIndex--];

        TreeNode* root = new TreeNode(rootVal);

        // Find root position in inorder
        int mid = mp[rootVal];

        // Build right subtree first
        root->right = solve(inorder, postorder, mid + 1, right);

        // Build left subtree
        root->left = solve(inorder, postorder, left, mid - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        int n = inorder.size();

        postIndex = n - 1;

        // Store inorder values and their indices
        for (int i = 0; i < n; i++) {
            mp[inorder[i]] = i;
        }

        return solve(inorder, postorder, 0, n - 1);
    }
};