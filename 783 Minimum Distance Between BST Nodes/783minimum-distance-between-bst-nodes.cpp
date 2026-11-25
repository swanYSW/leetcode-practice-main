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
    void traverse(TreeNode* current, TreeNode*& prev, int& minDiff)
    {
        if(current == NULL)
        {
            return ;
        }
        
        traverse(current->left, prev, minDiff);
        if(prev != NULL)
        {
            minDiff = min(minDiff, current->val - prev->val);
        }
        
        prev = current;
        traverse(current->right, prev, minDiff);
    }
    int minDiffInBST(TreeNode* root) {
        if(root == NULL)
        {
            return 0;
        }
        
        int minDiff = INT_MAX;
        TreeNode* prev = NULL;
        traverse(root, prev, minDiff);
        return minDiff;
    }
};