/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
// FOLLOW UP: solve with both recursion 2 way and iterative
class Solution {
public:
    void flatten(TreeNode* root) {
        if(root == NULL)
        {
            return ;
        }

        TreeNode* end = NULL;
        traverse(root, end);
    }

    TreeNode* traverse(TreeNode* head, TreeNode*& end)
    {
        TreeNode* current = head;
        while(current != NULL)
        {
            end = current;
            if(current->left != NULL)
            {
                TreeNode* tem = current->right;
                TreeNode* newEnd = NULL;
                TreeNode* newHead = traverse(current->left, newEnd);
                current->left = NULL;
                current->right = newHead;
                newEnd->right = tem;
                end = newEnd;
                current = tem;
            }
            else
            {
                current = current->right;
            }
        }

        return head;
    }

    void traverse2(TreeNode* current, TreeNode*& tail)
    {
        if(current == NULL)
        {
            return ;
        }
        TreeNode* rightNode = current->right;
        TreeNode* leftNode = current->left;
        traverse(leftNode, tail);
        if(leftNode == NULL)
        {
            tail = current;
        }

        current->left = NULL;
        current->right = leftNode;
        tail->right = rightNode;
        traverse(rightNode, tail);
    }
    
    void flatten2(TreeNode* root) {
        if(root == NULL)
        {
            return ;
        }
        
        TreeNode* current = root;
        while(current != NULL)
        {
            if(current->left != NULL)
            {
                TreeNode* last = current->left;
                TreeNode* tem = current->right;
                current->left = NULL;
                current->right = last;
                while(last->right != NULL)
                {
                    last = last->right;
                }
                last->right = tem;
            }
            
            current = current->right;
        }
    }
};