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
    // Can add cache to optimize further
    vector<TreeNode*> allPossibleFBT(int N) {
        vector<TreeNode*> ret;
        if(N == 1)
        {
            ret.push_back(new TreeNode(0));
            return ret;
        }
        
        N--;
        for(int left = 1; left < N; left+=2)
        {
            vector<TreeNode*> leftVec = allPossibleFBT(left);
            vector<TreeNode*> rightVec = allPossibleFBT(N - left);
            for(TreeNode* leftNode : leftVec)
            {
                for(TreeNode* rightNode : rightVec)
                {
                    TreeNode* current = new TreeNode(0);
                    current->left = leftNode;
                    current->right = rightNode;
                    ret.push_back(current);
                }
            }
        }
        
        return ret;
    }
};