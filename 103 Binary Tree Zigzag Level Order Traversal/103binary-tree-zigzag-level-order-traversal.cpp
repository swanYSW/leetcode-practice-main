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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int> > ret;
        if(root == NULL)
        {
            return ret;
        }
        
        stack<TreeNode*> sta1;
        stack<TreeNode*> sta2;
        sta1.push(root);
        bool isEven = true;
        vector<int> vec;
        while(!sta1.empty())
        {
            TreeNode* top = sta1.top();
            sta1.pop();
            vec.push_back(top->val);
            if(isEven)
            {
                if(top->left != NULL)
                {
                    sta2.push(top->left);
                }
                if(top->right != NULL)
                {
                    sta2.push(top->right);
                }
            }
            else
            {
                if(top->right != NULL)
                {
                    sta2.push(top->right);
                }
                if(top->left != NULL)
                {
                    sta2.push(top->left);
                }
            }
            if(sta1.empty())
            {
                ret.push_back(vec);
                vec.clear();
                isEven = !isEven;
                swap(sta1,sta2);
            }
        }
        return ret;
    }
};