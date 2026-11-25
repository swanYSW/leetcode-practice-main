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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>> ret;
        if(root == NULL)
        {
            return ret;
        }
        
        queue<TreeNode*> que;
        que.push(root);
        while(!que.empty())
        {
            int n = que.size();
            vector<int> vec;
            for(int i = 0; i < n; i++)
            {
                TreeNode* top = que.front();
                que.pop();
                vec.push_back(top->val);
                if(top->left != NULL)
                {
                    que.push(top->left);
                }
                if(top->right != NULL)
                {
                    que.push(top->right);
                }
            }
            ret.push_back(vec);
        }
        reverse(ret.begin(), ret.end());
        return ret;
    }
};