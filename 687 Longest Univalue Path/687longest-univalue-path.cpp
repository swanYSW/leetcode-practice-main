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
        
        int leftLen= traverse(current->left, maxVal);
        int rightLen = traverse(current->right, maxVal);
        int val1 = current->left && current->left->val == current->val ? leftLen + 1 : 0;
        int val2 = current->right && current->right->val == current->val ? rightLen + 1 : 0;

        maxVal = max(maxVal, val1 + val2);
        return max(val1, val2);
    }
    int longestUnivaluePath(TreeNode* root) {
        if(root == NULL)
        {
            return 0;
        }
        
        int maxVal = 0;
        traverse(root, maxVal);
        return maxVal;
    }
};