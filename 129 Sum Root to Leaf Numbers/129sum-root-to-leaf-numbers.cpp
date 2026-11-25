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
    void traverse(TreeNode* current, int sum, int& total)
    {
        if(current == NULL)
        {
            return ;
        }
        
        sum = 10 * sum + current->val;
        if(current->left == NULL && current->right == NULL)
        {
            total += sum;
            return ;
        }
        traverse(current->left, sum, total);
        traverse(current->right, sum, total);
    }
    int sumNumbers(TreeNode* root) {
        if(root == NULL)
        {
            return 0;
        }
        
        int total = 0;
        traverse(root, 0, total);
        return total;
    }
};