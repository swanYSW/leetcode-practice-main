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
    vector<int> largestValues(TreeNode* root) {
        vector<int> ret;
        if(root == NULL)
        {
            return ret;
        }
        
        queue<TreeNode*> que;
        que.push(root);
        while(!que.empty())
        {
            int n = que.size();
            int maxVal = INT_MIN;
            for(int i = 0; i < n; i++)
            {
                TreeNode* top = que.front();
                que.pop();
                maxVal = max(maxVal, top->val);
                if(top->left != NULL)
                {
                    que.push(top->left);
                }
                if(top->right != NULL)
                {
                    que.push(top->right);
                }
            }
            ret.push_back(maxVal);
        }
        
        return ret;
    }
};