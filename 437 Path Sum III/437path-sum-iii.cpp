/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void traverse(TreeNode* current, map<long,int>& hash, long sum, int target, int& ret)
    {
        if(current == NULL)
        {
            return ;
        }

        sum += current->val;
        long candidate = sum - target;
        if(hash.count(candidate) && hash[candidate] > 0)
        {
            ret += hash[candidate];
        }
        hash[sum]++;
        traverse(current->left, hash, sum, target, ret);
        traverse(current->right, hash, sum, target, ret);
        hash[sum]--;
    }
    int pathSum(TreeNode* root, int targetSum) {
        if(root == NULL)
        {
            return 0;
        }
        map<long,int> hash;
        hash[0] = 1;
        int ret = 0;
        traverse(root, hash, 0, targetSum, ret);
        return ret;
    }
};