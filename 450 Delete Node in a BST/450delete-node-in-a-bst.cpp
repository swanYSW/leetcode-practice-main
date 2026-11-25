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
    TreeNode* findMin(TreeNode* current)
    {
        while(current->left != NULL)
        {
            current = current->left;
        }
        
        return current;
    }
    void deleteRec(TreeNode*& current, int key)
    {
        if(current == NULL)
        {
            return ;
        }
        
        if(current->val > key)
        {
            deleteRec(current->left, key);
        }
        else if(current->val < key)
        {
            deleteRec(current->right, key);
        }
        else
        {
            if(current->left != NULL && current->right != NULL)
            {
                TreeNode* minNode = findMin(current->right);
                current->val = minNode->val;
                deleteRec(current->right, current->val);
            }
            else
            {
                TreeNode* tem = current;
                if(current->left != NULL)
                {
                    current = current->left;
                }
                else if(current->right != NULL)
                {
                    current = current->right;
                }
                else
                {
                    current = NULL;
                }
                delete tem;
            }
        }
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root == NULL)
        {
            return NULL;
        }
        
        deleteRec(root, key);
        return root;
    }
};