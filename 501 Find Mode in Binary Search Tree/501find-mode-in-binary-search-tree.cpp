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
    void traverse(TreeNode* current, TreeNode*& prev, vector<int>& ret, int& count, int& maxCount)
    {
        if(current == NULL)
        {
            return ;
        }
        
        traverse(current->left, prev, ret, count, maxCount);
        if(prev != NULL)
        {
            if(prev->val == current->val)
            {
                count++;
            }
            else
            {
                count = 1;
            }
        }

        if(maxCount < count)
        {
            maxCount = count;
            ret.clear();
            ret.push_back(current->val);
        }
        else if(maxCount == count)
        {
            ret.push_back(current->val);
        }

        prev = current;
        traverse(current->right, prev, ret, count, maxCount);
    }
    vector<int> findMode(TreeNode* root) {
        vector<int> ret;
        if(root == NULL)
        {
            return ret;
        }
        TreeNode* prev = NULL;
        int count = 1;
        int maxCount = 1;
        traverse(root, prev, ret, count, maxCount);
        return ret;
    }
};