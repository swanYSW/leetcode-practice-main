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
    void traverse(TreeNode* current, TreeNode*& prev, int& minVal)
    {
        if(current == NULL)
        {
            return ;
        }
        
        traverse(current->left, prev, minVal);
        if(prev != NULL)
        {
            minVal = min(minVal, abs(prev->val - current->val));
        }
        
        prev = current;
        traverse(current->right, prev, minVal);
    }
    int getMinimumDifference(TreeNode* root) {
        if(root == NULL)
        {
            return 0;
        }
        
        int minVal = INT_MAX;
        TreeNode* prev = NULL;
        traverse(root, prev, minVal);
        return minVal;
        
    }
};