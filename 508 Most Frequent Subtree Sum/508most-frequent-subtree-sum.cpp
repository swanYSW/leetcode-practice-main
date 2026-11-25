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
    // or record maxVal and build ret in second pass (clearer way to write code)
    int traverse(TreeNode* current, map<int, int>& hash, int& maxVal, vector<int>& ret)
    {
        if(current == NULL)
        {
            return 0;
        }
        
        int leftSum = traverse(current->left, hash, maxVal, ret);
        int rightSum = traverse(current->right, hash, maxVal, ret);
        int total = leftSum + rightSum + current->val;
        hash[total]++;
        if(hash[total] > maxVal)
        {
            maxVal = hash[total];
            ret.clear();
            ret.push_back(total);
        }
        else if(hash[total] == maxVal)
        {
            ret.push_back(total);
        }
        return total;
    }
    vector<int> findFrequentTreeSum(TreeNode* root) {
        vector<int> ret;
        if(root == NULL)
        {
            return ret;
        }
        
        map<int, int> hash; // sum, count
        int maxVal = 0;
        traverse(root, hash, maxVal, ret);
        
        return ret;
    }
};