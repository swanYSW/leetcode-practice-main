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
    // two way: two stack and one stack
    // FOLLOW UP: can you do it as iterator (same for preorder, inorder)
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> ret;
        if(root == NULL)
        {
            return ret;
        }
        
        stack<TreeNode*> sta;
        sta.push(root);
        TreeNode* prev = NULL;
        while(!sta.empty())
        {
            TreeNode* current = sta.top();
            if(prev == NULL || prev->left == current || prev->right == current)
            {
                if(current->left != NULL)
                {
                    sta.push(current->left);
                }
                else if(current->right != NULL)
                {
                    sta.push(current->right);
                }
            }
            else if(current->left == prev)
            {
                if(current->right != NULL)
                {
                    sta.push(current->right);
                }
            }
            else
            {
                ret.push_back(sta.top()->val);
                sta.pop();
            }
            
            prev = current;
        }
        
        return ret;
    }
};