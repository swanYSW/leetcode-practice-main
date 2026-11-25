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
    void traverse(TreeNode* current, vector<int>& vec)
    {
        if(current == NULL)
        {
            return ;
        }
        
        if(current->left == NULL && current->right == NULL)
        {
            vec.push_back(current->val);
            return ;
        }
        
        traverse(current->left, vec);
        traverse(current->right, vec);
    }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        if(root1 == NULL || root2 == NULL)
        {
            return false;
        }
        
        vector<int> vec1;
        vector<int> vec2;
        traverse(root1, vec1);
        traverse(root2, vec2);
        return vec1 == vec2;
    }
};