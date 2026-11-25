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
    TreeNode* prune(TreeNode* current, bool& containOne)
    {
        if(current == NULL)
        {
            containOne = false;
            return NULL;
        }
        
        bool leftContainOne;
        current->left = prune(current->left, leftContainOne);
        bool rightContainOne;
        current->right = prune(current->right, rightContainOne);
        containOne = current->val == 1 || leftContainOne || rightContainOne;
        if(!containOne)
        {
            delete current;
            return NULL;
        }
        else
        {
            return current;
        }
    }
    TreeNode* pruneTree(TreeNode* root) {
        if(root == NULL)
        {
            return NULL;
        }
        
        bool containOne = false;
        return prune(root, containOne);
    }
};