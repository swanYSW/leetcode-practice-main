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
    void traverse(TreeNode* current, string str, vector<string>& ret)
    {
        if(current == NULL)
        {
            return ;
        }
        string tem = to_string(current->val);
        str += tem;
        if(current->left == NULL && current->right == NULL)
        {
            ret.push_back(str);
            return ;
        }
        str += "->";
        traverse(current->left, str, ret);
        traverse(current->right, str, ret);
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ret;
        if(root == NULL)
        {
            return ret;
        }
        
        string str = "";
        traverse(root, str, ret);
        return ret;
    }
};