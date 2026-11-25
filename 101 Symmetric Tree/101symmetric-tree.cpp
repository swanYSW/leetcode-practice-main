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
    // FOLLOW UP: can you do iteratively and recursively
    bool isSame(TreeNode* left, TreeNode* right)
    {
        if(left == NULL && right == NULL)
        {
            return true;
        }
        else if(left == NULL || right == NULL)
        {
            return false;
        }
        else if(left->val != right->val)
        {
            return false;
        }

        return true;
    }

    bool isSymmetric(TreeNode* root) {
        if(root == NULL)
        {
            return true;
        }

        queue<TreeNode*> que1;
        queue<TreeNode*> que2;
        que1.push(root->left);
        que2.push(root->right);
        while(!que1.empty() && !que2.empty())
        {
            TreeNode* top1 = que1.front();
            que1.pop();
            TreeNode* top2 = que2.front();
            que2.pop();
            if(!isSame(top1, top2))
            {
                return false;
            }

            if(top1 != NULL)
            {
                que1.push(top1->left);
                que1.push(top1->right);
            }
            if(top2 != NULL)
            {
                que2.push(top2->right);
                que2.push(top2->left);
            }
        }

        return true;
    }
};