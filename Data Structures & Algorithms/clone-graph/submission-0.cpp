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

    void dfs(Node* node, unordered_map<int, Node*>& vis){
        if(node == NULL)return;
        Node* it = NULL;
        if(vis[node->val]!=NULL) return;
        
        it = new Node(node->val);
        vis[node->val] = it;

        for(auto& n: node->neighbors){
            dfs(n, vis);
            it->neighbors.push_back(vis[n->val]);
        }
        return;
    }

public:
    Node* cloneGraph(Node* node) {
        if(node == NULL)return NULL;
        unordered_map<int, Node*> vis;
        Node* it = new Node(node->val, node->neighbors);
        dfs(it, vis);
        return vis[node->val];
        // if(node == NULL)return NULL;
        // Node* copy = new Node(node->val, node->neighbors);
        // return copy;
        // Node* ans = copy, *it = copy;
        // stack<Node*> st;
        // st.push(copy);
        // unordered_map<int, Node*> vis;
        // while(!st.empty()){
        //     it = st.top();
        //     st.pop();
        //     vis[it->val] = new Node(it->val);
        //     for(auto c: it->neighbors){
        //         if(!vis[c->val])st.push(new Node(c->val, c->neighbors));
        //     }
        // }
        // return ans;
    }
};
