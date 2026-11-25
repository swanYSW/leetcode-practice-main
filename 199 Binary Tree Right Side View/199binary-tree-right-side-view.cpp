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
    // BFS, DFS
    void traverse(TreeNode* current, vector<int>& vec, int level)
    {
        if(current == NULL)
        {
            return ;
        }

        if(level+1 > vec.size())
        {
            vec.resize(level+1);
        }
        vec[level] = current->val;
        traverse(current->left, vec, level+1);
        traverse(current->right, vec, level+1);
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ret;
        if(root == NULL)
        {
            return ret;
        }
        
        traverse(root, ret, 0);
        return ret;
    }
};