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
    bool traverse(TreeNode* current, int val)
    {
        if(current == NULL)
        {
            return true;
        }
        
        if(current->val != val)
        {
            return false;
        }
        
        return traverse(current->left, val) && traverse(current->right, val);
    }
    
    bool isUnivalTree(TreeNode* root) {
        if(root == NULL)
        {
            return true;
        }
        
        return traverse(root, root->val);
    }
};