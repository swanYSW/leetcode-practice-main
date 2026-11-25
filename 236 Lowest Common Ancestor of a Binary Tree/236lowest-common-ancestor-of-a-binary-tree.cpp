/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
// FOLLOW UP: 
/* 1. DFS或一个不在树
    里 O(n) (code)
    2. General Tree,非
    二叉 (code)
    3. Parent node + Set
    O(h) (code)
    4. Path +
    BinarySearch O(n^2
    + klogn)
    5. Doubling Algorithm
    O(nlogn + klogn) 过
    难了
    6. Tarjan 吹牛逼
    */
class Solution {
public:
    TreeNode* findLCA(TreeNode* current, TreeNode* p, TreeNode* q, bool& hasBoth)
    {
        if(current == NULL)
        {
            return NULL;
        }

        TreeNode* leftNode = findLCA(current->left, p, q, hasBoth);
        TreeNode* rightNode = findLCA(current->right, p, q, hasBoth);
        if(leftNode != NULL && rightNode != NULL)
        {
            hasBoth = true;
            return current;
        }

        if(current == p || current == q)
        {
            if(leftNode != NULL || rightNode != NULL)
            {
                hasBoth = true;
                return current;
            }
            else
            {
                return current;
            }
        }

        return leftNode == NULL ? rightNode : leftNode;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        bool hasBoth = false;
        return findLCA(root, p, q, hasBoth);
    }
};