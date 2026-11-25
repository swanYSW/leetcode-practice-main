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
    // Attention: int val = postorder[postStart + len-1]; reminder plus postStart
    void build(TreeNode*& current, vector<int>& inorder, vector<int>& postorder, int inStart, int postStart, int len, map<int,int>& hash, int offset)
    {
        if(len <= 0)
        {
            return ;
        }
        
        int val = postorder[postStart + len-1];
        int pos = hash[val] - offset;
        current = new TreeNode(val);
        build(current->left, inorder, postorder, inStart, postStart, pos, hash, offset);
        build(current->right, inorder, postorder, inStart+pos+1, postStart+pos, len-pos-1,hash,offset+pos+1);
    }
    
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        if(inorder.empty() || postorder.empty())
        {
            return NULL;
        }
        
        int n = postorder.size();
        map<int,int> hash;
        for(int i = 0 ; i < n; i++)
        {
            hash[inorder[i]] = i;
        }
        
        TreeNode* root = NULL;
        build(root, inorder, postorder, 0, 0, n, hash, 0);
        return root;
    }
};