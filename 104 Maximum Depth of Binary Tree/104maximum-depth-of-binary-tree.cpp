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
    // postorder work because stack size mirrors the exact depth of the node currently visiting
    // inorder and preorder doesn't work
    int maxDepth(TreeNode* root) {
        if(root == NULL)
        {
            return 0;
        }
        
        stack<TreeNode*> sta;
        int maxVal = 0;
        sta.push(root);
        TreeNode* prev = NULL;
        while(!sta.empty())
        {
            TreeNode* current = sta.top();
            if (prev == NULL || prev->left == current || prev->right == current)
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
                sta.pop();
            }
            
            maxVal = max(maxVal,(int)sta.size());
            prev = current;
        }
        
        return maxVal;
    }
};