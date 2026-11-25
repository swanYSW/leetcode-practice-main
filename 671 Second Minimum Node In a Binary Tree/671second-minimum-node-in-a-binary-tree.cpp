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
    int findMin(TreeNode* current, int val)
    {
        if(current == NULL)
        {
            return -1;
        }
        
        if(current->val != val)
        {
            return current->val;
        }
        
        int leftMin = findMin(current->left, val);
        int rightMin = findMin(current->right, val);
        if(leftMin == -1)
        {
            return rightMin;
        }
        if(rightMin == -1)
        {
            return leftMin;
        }
        return min(leftMin, rightMin);
    }
    int findSecondMinimumValue(TreeNode* root) {
        if(root == NULL)
        {
            return -1;
        }
        
        return findMin(root,root->val);
    }
};