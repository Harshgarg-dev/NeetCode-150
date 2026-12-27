/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(node == nullptr) return nullptr;
        Node* cloned1 = new Node(node->val);
        unordered_map<Node*, Node*> mp;
        mp[node] = cloned1;

        queue<Node*> q;
        q.push(node);

        while(!q.empty()){
            Node* curr = q.front();
            q.pop();

            for(auto neighbour: curr->neighbors){
                if(mp.find(neighbour) == mp.end()){
                    Node* clonedNeighbour = new Node(neighbour->val);
                    mp[neighbour] = clonedNeighbour;
                    q.push(neighbour);
                }
                mp[curr]->neighbors.push_back(mp[neighbour]);
            }

        }
        return cloned1;
    }
};
