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
    // Convert Binary Search Tree to Sorted Doubly Linked List 
    // Convert Sorted List to Binary Search Tree
    // Flatten Binary Tree to Linked List
    void traverse(TreeNode* current, TreeNode*& head, TreeNode*& tail)
    {
        if(current == NULL)
        {
            return ;
        }
        
        traverse(current->left, head, tail);
        
        if(head == NULL)
        {
            head = current;
            tail = current;
        }
        else
        {
            current->left = NULL;
            tail->right = current;
            tail = current;
        }
        
        traverse(current->right, head, tail);
    }
    TreeNode* increasingBST(TreeNode* root) {
        if(root == NULL)
        {
            return NULL;
        }
        
        TreeNode* head = NULL;
        TreeNode* tail = NULL;
        traverse(root, head, tail);
        return head;
    }
};