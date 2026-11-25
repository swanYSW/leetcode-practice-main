/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
// This is O(n) solution
// use stack to find second max to its left which will be its left child
// second max to its right is stack bottom from its right
class Solution {
public:
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        if(nums.empty())
        {
            return NULL;
        }
        
        stack<TreeNode*> sta;
        for(int num : nums)
        {
            TreeNode* current = new TreeNode(num);
            while(!sta.empty() && (sta.top())->val < num)
            {
                TreeNode* top = sta.top();
                sta.pop();
                current->left = top;
            }
            if(!sta.empty())
            {
                (sta.top())->right = current;
            }
            sta.push(current);
        }
        
        TreeNode* bottom = NULL;
        while(!sta.empty())
        {
            bottom = sta.top();
            sta.pop();
        }
        
        return bottom;
    }
};