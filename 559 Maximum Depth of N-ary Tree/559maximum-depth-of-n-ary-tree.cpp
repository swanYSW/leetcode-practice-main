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
    int maxDepth(Node* root) {
        if(root == NULL)
        {
            return 0;
        }
        
        vector<Node*> vec = root->children;
        int maxVal = 0;
        for(Node* node : vec)
        {
            maxVal = max(maxVal, maxDepth(node));
        }
        
        return maxVal + 1;
    }
};