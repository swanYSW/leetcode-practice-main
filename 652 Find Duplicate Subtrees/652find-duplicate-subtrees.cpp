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
    //Subtree of Another Tree
    string serialize(TreeNode* current, map<string, vector<TreeNode*>>& hash)
    {
        if(current == NULL)
        {
            return "";
        }
        
        string tem = "(" + serialize(current->left, hash) + ")" + to_string(current->val) + "(" + serialize(current->right, hash) + ")";
        hash[tem].push_back(current);
        return tem;
    }
    
    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        map<string, vector<TreeNode*>> hash;
        serialize(root, hash);
        vector<TreeNode*> ret;
        for(auto iter = hash.begin(); iter != hash.end(); iter++)
        {
            vector<TreeNode*> vec = iter->second;
            if(vec.size() > 1)
            {
                ret.push_back(vec[0]);
            }
        }
        
        return ret;
    }
};