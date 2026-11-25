/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public: 
    string tree2str(TreeNode* current)
    {
        if(current == NULL)
        {
            return "";
        }

        string str = to_string(current->val);
        if(current->left != NULL || current->right != NULL)
        {
            str += "(" + tree2str(current->left) + ")";
        }
        if(current->right != NULL)
        {
            str += "(" + tree2str(current->right) + ")";
        }

        return str;
    }
};