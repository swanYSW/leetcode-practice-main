/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
// FOLLOW UP: 
// 1. follow up: preorder和postorder行不行
// 2. follow-up: validate balanced tree 和 validate balanced BST
class Solution {
public:
    bool isValid(TreeNode* current, long minVal, long maxVal)
    {
        if(current == NULL)
        {
            return true;
        }

        if(current->val > minVal && current->val < maxVal)
        {
            return isValid(current->left, minVal, current->val) && isValid(current->right, current->val, maxVal);
        }
        else
        {
            return false;
        }
    }

    bool isValidBST(TreeNode* root) {
        // CAUTION: use long!!!
        return isValid(root, LONG_MIN, LONG_MAX);
    }
};