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
    // FOLLOW UP: If the BST is modified often, store the number of left subnodes: if L + 1 == k, got the kth node, else if L+1 < k or L+1 > k
    int kthSmallest(TreeNode* root, int k) {
        TreeNode* current = root;
        stack<TreeNode*> sta;
        int count = 0;
        int ret = 0;
        while(!sta.empty() || current)
        {
            while(current != NULL)
            {
                sta.push(current);
                current = current->left;
            }
            
            TreeNode* top = sta.top();
            sta.pop();
            count++;
            if(count == k)
            {
                ret = top->val;
                return ret;
            }
            current = top->right;
        }
        return ret;
    }
};