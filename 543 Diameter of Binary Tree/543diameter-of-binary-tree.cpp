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
    int traverse(TreeNode* current, int& maxVal)
    {
        if(current == NULL)
        {
            return 0;
        }
        
        int leftHeight = traverse(current->left, maxVal);
        int rightHeight = traverse(current->right, maxVal);
        maxVal = max(maxVal, leftHeight + rightHeight + 1);
        return max(leftHeight,rightHeight) + 1;
    }
    int diameterOfBinaryTree(TreeNode* root) {
       if(root == NULL)
       {
           return 0;
       }
       
       int ret = 0;
       traverse(root, ret);
       return ret-1;
    }
};