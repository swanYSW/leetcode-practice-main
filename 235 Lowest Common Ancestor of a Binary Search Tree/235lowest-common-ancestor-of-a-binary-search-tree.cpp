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
    TreeNode* findLCA(TreeNode* current, TreeNode* p, TreeNode* q)
    {
        if(current == NULL)
        {
            return NULL;
        }
        
        if(min(p->val,q->val) > current->val)
        {
            return findLCA(current->right,p,q);
        }
        else if(max(p->val,q->val) < current->val)
        {
            return findLCA(current->left,p,q);
        }
        else
        {
            return current;
        }
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (root == NULL || p == NULL || q == NULL)
        {
            return NULL;
        }
        
        return findLCA(root,p,q);
        
    }
};