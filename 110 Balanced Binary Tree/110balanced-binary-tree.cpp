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
    int isBal(TreeNode* current)
    {
        if(current == NULL)
        {
            return 0;
        }
        
        int leftHeight = isBal(current->left);
        int rightHeight = isBal(current->right);
        if(leftHeight == -1 || rightHeight == -1)
        {
            return -1;
        }
        if(abs(leftHeight - rightHeight) > 1)
        {
            return -1;
        }
        
        return max(leftHeight, rightHeight) + 1;
    }
    bool isBalanced(TreeNode* root) {
        if(root == NULL)
        {
            return true;
        }
        
        return isBal(root) != -1;
    }
};