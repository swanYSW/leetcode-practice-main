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
    // bottom up
    // Top down: https://discuss.leetcode.com/topic/39834/step-by-step-tackling-of-the-problem/2
    int rob(TreeNode* root) {
        if(root == NULL)
        {
            return 0;
        }
        
        pair<int,int> ret = traverse(root);
        return max(ret.first, ret.second);
    }
    
    // include, not include
    pair<int,int> traverse(TreeNode* current)
    {
        pair<int,int> ret;
        if(current == NULL)
        {
            ret.first = 0;
            ret.second = 0;
            return ret;
        }
        pair<int,int> leftVec = traverse(current->left);
        pair<int,int> rightVec = traverse(current->right);
        ret.first = current->val + leftVec.second + rightVec.second;
        ret.second = max(leftVec.first, leftVec.second) + max(rightVec.first, rightVec.second);
        return ret;
    }
};