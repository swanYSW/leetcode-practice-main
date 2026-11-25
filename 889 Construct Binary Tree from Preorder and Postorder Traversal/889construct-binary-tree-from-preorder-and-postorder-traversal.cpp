/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
// 1. Both has offset
// 2. Because check last to second value, check if len > 1
class Solution {
public:
    void build(TreeNode*& current, vector<int>& pre, vector<int>& post, int preStart, int postStart, int len, int offset, map<int,int>& hash)
    {
        if(len <= 0)
        {
            return ;
        }
        int parent = pre[preStart];
        current = new TreeNode(parent);
        if(len > 1)
        {
            int secondLast = post[postStart+len-2];
            int pos = hash[secondLast] - offset;
            build(current->left, pre, post, preStart+1, postStart, pos-1, offset+1, hash);
            build(current->right, pre, post, preStart+pos, postStart+pos-1, len-pos, offset+pos, hash);
        }

    }
    TreeNode* constructFromPrePost(vector<int>& pre, vector<int>& post) {
        if(pre.empty() || post.empty())
        {
            return NULL;
        }
        
        map<int, int> hash;
        int n = pre.size();
        for(int i = 0; i < n; i++)
        {
            hash[pre[i]] = i;
        }
        
        TreeNode* root = NULL;
        build(root, pre, post, 0, 0, n, 0, hash);
        return root;
    }
};