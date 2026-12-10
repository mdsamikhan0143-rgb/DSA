class Solution {
public:
    Node* copyRandomList(Node* head) {

        if (head == NULL) {
            return NULL;
        }

        unordered_map<Node*, Node*> mp;

        Node* temp = head;

        // Step 1: Create copies of all nodes
        while (temp != NULL) {

            Node* newNode = new Node(temp->val);

            mp[temp] = newNode;

            temp = temp->next;
        }

        // Step 2: Connect next and random pointers
        temp = head;

        while (temp != NULL) {

            mp[temp]->next = mp[temp->next];

            mp[temp]->random = mp[temp->random];

            temp = temp->next;
        }

        // Step 3: Return copied head
        return mp[head];
    }
};