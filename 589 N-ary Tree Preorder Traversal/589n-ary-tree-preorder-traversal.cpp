/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/
class Solution {
public:
    vector<int> preorder(Node* root) {
        vector<int> ret;
        if(root == NULL)
        {
            return ret;
        }
        
        stack<Node*> sta;
        sta.push(root);
        while(!sta.empty())
        {
            Node* top = sta.top();
            sta.pop();
            ret.push_back(top->val);
            vector<Node*> vec = top->children;
            for(int i = vec.size() - 1; i >= 0; i--)
            {
                if(vec[i] != NULL)
                {
                    sta.push(vec[i]);
                }
            }
        }
        
        return ret;
    }
};