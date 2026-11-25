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
    void invert(TreeNode* current)
    {
        if (current == NULL)
        {
            return ;
        }
        
        TreeNode* tem = current->left;
        current->left = current->right;
        current->right = tem;
        invertTree(current->left);
        invertTree(current->right);
    }
    TreeNode* invertTree(TreeNode* root) {
        if(root == NULL)
        {
            return NULL;
        }
        
        invert(root);
        return root;
    }
};