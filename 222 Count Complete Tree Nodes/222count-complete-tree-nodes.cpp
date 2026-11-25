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
    int countNodes(TreeNode* root) {
        if(root == NULL)
        {
            return 0;
        }
        
        TreeNode* rightNode = root;
        TreeNode* leftNode = root;
        int height = 0;
        while(rightNode != NULL)
        {
            rightNode = rightNode->right;
            leftNode = leftNode->left;
            height++;
        }
        
        if(leftNode == NULL)
        {
            return pow(2, height) - 1;
        }
        
        return countNodes(root->left) + countNodes(root->right) + 1;
    }
};
