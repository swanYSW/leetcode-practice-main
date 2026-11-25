/*
// Definition for a Node.
class Node {
public:
    int val = NULL;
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
    vector<vector<int>> levelOrder(Node* root) {
        vector<vector<int>> ret;
        if(root == NULL)
        {
            return ret;
        }
        
        queue<Node*> que;
        que.push(root);
        while(!que.empty())
        {
            int n = que.size();
            vector<int> vec;
            for(int i = 0; i < n; i++)
            {
                Node* top = que.front();
                que.pop();
                vec.push_back(top->val);
                vector<Node*> next = top->children;
                for(int i = 0; i < next.size(); i++)
                {
                    if(next[i] != NULL)
                    {
                        que.push(next[i]);
                    }
                }
            }
            ret.push_back(vec);
        }
        
        return ret;
    }
};