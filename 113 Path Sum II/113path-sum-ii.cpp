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
    void traverse(TreeNode* current, vector<vector<int>>& ret, vector<int>& vec, int sum)
    {
        if(current == NULL)
        {
            return ;
        }
        
        int val = current->val;
        vec.push_back(val);
        if(current->left == NULL && current->right == NULL && sum == val)
        {
            ret.push_back(vec);
        }
        
        traverse(current->left, ret, vec, sum-val);
        traverse(current->right, ret, vec, sum-val);
        vec.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int sum) {
        vector<vector<int> > ret;
        if(root == NULL)
        {
            return ret;
        }
        
        vector<int> vec;
        traverse(root, ret, vec, sum);
        return ret;
    }
};