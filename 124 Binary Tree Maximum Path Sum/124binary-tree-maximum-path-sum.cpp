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
    // FOLLOW UP: follow up是max subtree sum 和 sub-structure的sum
    // follow up是打印出path
    // Exist negative number 
    int traverse(TreeNode* current, int& maxVal)
    {
        if(current == NULL)
        {
            return 0;
        }
        
        int leftVal = traverse(current->left, maxVal);
        int rightVal = traverse(current->right, maxVal);
        int candidate = max(leftVal, 0) + max(rightVal, 0) + current->val;
        maxVal = max(maxVal, candidate);
        if(leftVal < 0 && rightVal < 0)
        {
            return current->val;
        }
        return leftVal > rightVal ? leftVal + current->val : rightVal + current->val;
    }
    int maxPathSum(TreeNode* root) {
        if(root == NULL)
        {
            return 0;
        }
        
        int maxVal = INT_MIN;
        traverse(root, maxVal);
        return maxVal;
    }
};