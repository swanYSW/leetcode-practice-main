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
    int traverse(TreeNode* current, int& count)
    {
        if(current == NULL)
        {
            return 0;
        }
        
        int leftVal = traverse(current->left, count);
        int rightVal = traverse(current->right, count);
        int sum = leftVal + rightVal + current->val;
        int tilt = abs(leftVal - rightVal);
        count += tilt;
        return sum;
    }
    int findTilt(TreeNode* root) {
        if(root == NULL)
        {
            return 0;
        }
        
        int count = 0;
        traverse(root,count);
        return count;
    }
};