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
    int getHeight(TreeNode* current)
    {
        if(current == NULL)
        {
            return 0;
        }
        return max(getHeight(current->left),getHeight(current->right)) + 1;
    }
    int getWidth(TreeNode* current)
    {
        if(current == NULL)
        {
            return 0;
        }
        return max(getWidth(current->left),getWidth(current->right)) * 2 + 1;
    }
    void build(vector<vector<string>>& ret, TreeNode* current, int level, int start, int end)
    {
        if(current == NULL)
        {
            return;
        }
        int mid = start + (end - start) / 2;
        ret[level][mid] = to_string(current->val);
        build(ret,current->left,level+1,start,mid-1);
        build(ret,current->right,level+1,mid+1,end);
    }
    vector<vector<string>> printTree(TreeNode* root) {
        vector<vector<string>> ret;
        if(root == NULL)
        {
            return ret;
        }
        
        int h = getHeight(root);
        int w = getWidth(root);
        ret = vector<vector<string>>(h,vector<string>(w,""));
        build(ret,root,0,0,w-1);
        return ret;
    }
};