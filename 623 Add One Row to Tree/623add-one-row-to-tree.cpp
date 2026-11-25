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
    // we are looking for v-1 which is parent node
    void build(TreeNode* current, int v, int d)
    {
        if(current == NULL)
        {
            return ;
        }
        
        if(0 == d-1)
        {
            TreeNode* leftNode = current->left;
            current->left = new TreeNode(v);
            current->left->left = leftNode;
            TreeNode* rightNode = current->right;
            current->right = new TreeNode(v);
            current->right->right = rightNode;
            return ;
        }
        
        build(current->left, v, d-1);
        build(current->right, v, d-1);
    }
    TreeNode* addOneRow(TreeNode* root, int v, int d) {
        if(root == NULL)
        {
            return NULL;
        }
        if(d == 1)
        {
            TreeNode* tem = root;
            root = new TreeNode(v);
            root->left = tem;
            return root;
        }
        build(root, v, d-1);
        return root;
    }
};