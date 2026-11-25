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
    typedef pair<TreeNode*,int> Pair;
    int widthOfBinaryTree(TreeNode* root) {
        if(root == NULL)
        {
            return 0;
        }
        
        queue<Pair> que;
        que.push(Pair(root,1));
        int maxLen = 0;
        while(!que.empty())
        {
            int n = que.size();
            int left = que.front().second;
            int right = que.back().second;
            int candidate = right - left + 1;
            maxLen = max(maxLen, candidate);
            for(int i = 0; i < n; i++)
            {
                Pair topPair = que.front();
                que.pop();
                TreeNode* top = topPair.first;
                int index = topPair.second;

                if(top->left != NULL)
                {
                    que.push(Pair(top->left,2*index-1));
                }
                if(top->right != NULL)
                {
                    que.push(Pair(top->right,2*index));
                }
            }
        }
        return maxLen;
    }
};