class LRUCache {
public:

    class Node {
    public:
        int key, value;
        Node* next;
        Node* prev;

        Node(int k, int v) {
            key = k;
            value = v;
            next = NULL;
            prev = NULL;
        }
    };

    unordered_map<int, Node*> mp;

    Node* head = new Node(-1, -1);
    Node* tail = new Node(-1, -1);

    int capacity;

    LRUCache(int capacity) {
        this->capacity = capacity;

        head->next = tail;
        tail->prev = head;
    }

    // Remove a node from the linked list
    void deleteNode(Node* node) {
        Node* before = node->prev;
        Node* after = node->next;

        before->next = after;
        after->prev = before;
    }

    // Insert node immediately after head
    void insertNode(Node* node) {
        Node* after = head->next;

        node->next = after;
        node->prev = head;

        head->next = node;
        after->prev = node;
    }

    int get(int key) {

        if (mp.find(key) == mp.end()) {
            return -1;
        }

        Node* node = mp[key];

        deleteNode(node);
        insertNode(node);

        return node->value;
    }

    void put(int key, int value) {

        // If key already exists
        if (mp.find(key) != mp.end()) {

            Node* node = mp[key];

            node->value = value;

            deleteNode(node);
            insertNode(node);
        }

        else {

            // Create new node
            Node* node = new Node(key, value);

            mp[key] = node;
            insertNode(node);

            // If capacity exceeds
            if (mp.size() > capacity) {

                Node* lru = tail->prev;

                deleteNode(lru);

                mp.erase(lru->key);

                delete lru;
            }
        }
    }
};