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
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> ret;
        if(root == NULL)
        {
            return ret;
        }
        
        queue<TreeNode*> que;
        que.push(root);
        while(!que.empty())
        {
            int n = que.size();
            double total = 0;
            for(int i = 0; i < n; i++)
            {
                TreeNode* top = que.front();
                que.pop();
                total += top->val;
                if(top->left != NULL)
                {
                    que.push(top->left);
                }
                if(top->right != NULL)
                {
                    que.push(top->right);
                }
            }
            ret.push_back(total / n);
        }
        
        return ret;
    }
};