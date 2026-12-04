class Solution {
public:

    TreeNode* sortedListToBST(ListNode* head) {

        if(head == NULL)
            return NULL;

        if(head->next == NULL)
            return new TreeNode(head->val);

        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = NULL;

        // Find middle element
        while(fast != NULL && fast->next != NULL) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        // Middle becomes root
        TreeNode* root = new TreeNode(slow->val);

        // Break linked list into two halves
        prev->next = NULL;

        // Recursively construct left and right subtrees
        root->left = sortedListToBST(head);
        root->right = sortedListToBST(slow->next);

        return root;
    }
};