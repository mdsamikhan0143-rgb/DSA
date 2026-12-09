class Solution {
public:

    Node* dfs(Node* node, unordered_map<Node*, Node*>& mp) {

        
        if (node == NULL) {
            return NULL;
        }

        
        if (mp.find(node) != mp.end()) {
            return mp[node];
        }

        
        Node* clone = new Node(node->val);

        //
        mp[node] = clone;

        // Clone all neighbours
        for (auto neighbor : node->neighbors) {

            clone->neighbors.push_back(dfs(neighbor, mp));
        }

        return clone;
    }

    Node* cloneGraph(Node* node) {

        unordered_map<Node*, Node*> mp;

        return dfs(node, mp);
    }
};