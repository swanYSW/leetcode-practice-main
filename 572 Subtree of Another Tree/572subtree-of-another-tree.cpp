/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    // be careful case 2, 12, use inorder traversal
    string traverse(TreeNode* current)
    {
        string ret = "";
        if(current == NULL)
        {
            return ret;
        }
        
        ret += "(" + traverse(current->left) + ")";
        ret += to_string(current->val);
        ret += "(" + traverse(current->right) + ")";
        return ret;
    }
    
    bool isSubtree(TreeNode* s, TreeNode* t) {
        if(t == NULL)
        {
            return true;
        }
        
        string tStr = traverse(t);
        string sStr = traverse(s);
        return sStr.find(tStr,0) != string::npos;
    }
};