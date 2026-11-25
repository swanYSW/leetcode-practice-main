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
    int traverse(TreeNode* current, TreeNode*& ret)
    {
        if(current == NULL)
        {
            return 0;
        }
        
        TreeNode* leftRet;
        TreeNode* rightRet;
        int leftHeight = traverse(current->left, leftRet);
        int rightHeight = traverse(current->right, rightRet);

        int height = max(leftHeight, rightHeight) + 1;
        if(leftHeight > rightHeight)
        {
            ret = leftRet;
        }
        else if(leftHeight < rightHeight)
        {
            ret = rightRet;
        }
        else
        {
            ret = current;
        }
        return height;
    }
    TreeNode* subtreeWithAllDeepest(TreeNode* root) {
        if(root == NULL)
        {
            return NULL;
        }
        
        TreeNode* ret = NULL;
        traverse(root, ret);
        return ret;
    }
};