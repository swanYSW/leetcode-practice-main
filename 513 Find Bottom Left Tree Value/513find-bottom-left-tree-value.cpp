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
    int findBottomLeftValue(TreeNode* root) {
        if(root == NULL)
        {
            return 0;
        }
        
        queue<TreeNode*> que;
        que.push(root);
        int val = 0;
        while(!que.empty())
        {
            int n = que.size();
            val = que.front()->val;
            for(int i = 0; i < n; i++)
            {
                TreeNode* top = que.front();
                que.pop();
                if(top->left != NULL)
                {
                    que.push(top->left);
                }
                if(top->right != NULL)
                {
                    que.push(top->right);
                }
            }
        }
        
        return val;
    }
};