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
    // total also need to be assigned new value
    void traverse(TreeNode* current, int& total)
    {
        if(current == NULL)
        {
            return ;
        }
        
        traverse(current->right, total);
        total += current->val;
        current->val = total;
        traverse(current->left, total);
    }
    TreeNode* convertBST(TreeNode* root) {
        if(root == NULL)
        {
            return NULL;
        }
        
        int total = 0;
        traverse(root, total);
        return root;
        
    }
};