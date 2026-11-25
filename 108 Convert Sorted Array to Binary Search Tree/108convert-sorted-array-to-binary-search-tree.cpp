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
    void build(vector<int>& num, TreeNode*& current, int start, int end)
    {
        if(start > end)
        {
            return ;
        }
        int mid = start + (end - start) / 2;
        current = new TreeNode(num[mid]);
        build(num, current->left, start, mid-1);
        build(num, current->right, mid+1, end);
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        if(nums.empty())
        {
            return NULL;
        }
        
        int n = nums.size();
        TreeNode* root = NULL;
        build(nums,root,0,n-1);
        return root;
    }
};