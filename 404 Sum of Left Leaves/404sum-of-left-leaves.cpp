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
    void traverse(TreeNode* current, bool isLeft, int& total)
    {
        if(current == NULL)
        {
            return ;
        }
        
        if (current->left == NULL && current->right == NULL && isLeft)
        {
            total += current->val;
        }
        
        traverse(current->left, true, total);
        traverse(current->right, false, total);
    }
    int sumOfLeftLeaves(TreeNode* root) {
        if(root == NULL)
        {
            return 0;
        }
        
        int total = 0;
        traverse(root, false, total);
        return total;
    }
};