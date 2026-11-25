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
    vector<int> postorder(Node* root) {
        vector<int> ret;
        if(root == NULL)
        {
            return ret;
        }
        
        stack<Node*> sta1;
        stack<Node*> sta2;
        sta1.push(root);
        while(!sta1.empty())
        {
            Node* top = sta1.top();
            sta1.pop();
            sta2.push(top);
            for(Node* node : top->children)
            {
                if(node != NULL)
                {
                    sta1.push(node);
                }
            }
        }
        
        while(!sta2.empty())
        {
            Node* top = sta2.top();
            sta2.pop();
            ret.push_back(top->val);
        }
        
        return ret;
    }
};