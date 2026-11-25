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
    void build(TreeNode*& current, vector<int>& preorder, vector<int>& inorder, int prestart, int instart, int len, map<int,int>& hash, int offset)
    {
        if(len <= 0)
        {
            return ;
        }
        int val = preorder[prestart];
        current = new TreeNode(val);
        int pos = hash[val] - offset;
        build(current->left, preorder, inorder, prestart+1,instart,pos,hash, offset);
        build(current->right, preorder, inorder, prestart+pos+1,instart+pos+1,len-pos-1,hash,offset+pos+1);
    }
    
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if(preorder.empty())
        {
            return NULL;
        }
        
        int n = preorder.size();
        map<int,int> hash;
        for(int i = 0; i < n; i++)
        {
            hash[inorder[i]] = i;
        }
        
        TreeNode* root = NULL;
        build(root, preorder, inorder, 0, 0, n, hash,0);
        return root;
    }
};