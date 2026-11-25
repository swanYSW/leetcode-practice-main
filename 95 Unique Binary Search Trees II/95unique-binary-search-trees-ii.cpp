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
    vector<TreeNode*> generate(int start, int end)
    {
        vector<TreeNode*> ret;
        if(start > end)
        {
            ret.push_back(NULL);
            return ret;
        }
        for(int k = start; k <= end; k++)
        {
            vector<TreeNode*> leftNode = generate(start,k-1);
            vector<TreeNode*> rightNode = generate(k+1,end);
            for(int i = 0; i < leftNode.size(); i++)
            {
                for(int j = 0; j < rightNode.size(); j++)
                {
                    TreeNode* parent = new TreeNode(k);
                    parent->left = leftNode[i];
                    parent->right = rightNode[j];
                    ret.push_back(parent);
                }
            }
        }
        
        return ret;
    }
    vector<TreeNode*> generateTrees(int n) {
        vector<TreeNode*> ret;
        if(n <= 0)
        {
            return ret;
        }
        return generate(1,n);
    }
};