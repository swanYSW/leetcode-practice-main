/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:
    string join(vector<string>& vec, char delimiter)
    {
        string ret = "";
        for(int i = 0; i < vec.size(); i++)
        {
            ret += vec[i];
            ret += delimiter;
        }
        return ret;
    }
    vector<string> split(const string& str, char delimiter)
    {
        stringstream ss(str);
        vector<string> ret;
        string line = "";
        while(getline(ss,line, delimiter))
        {
            ret.push_back(line);
        }
        
        return ret;
    }

    void traverse(TreeNode* current, vector<string>& ret)
    {
        if(current == NULL)
        {
            return ;
        }
        int val = current->val;
        string str = to_string(val);
        ret.push_back(str);
        traverse(current->left,ret);
        traverse(current->right,ret);
    }
    
    void build(TreeNode*& current, int val)
    {
        if(current == NULL)
        {
            current = new TreeNode(val);
            return ;
        }
        int tem = current->val;
        if(val <= tem)
        {
            build(current->left, val);
        }
        else
        {
            build(current->right, val);
        }
    }
    
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        vector<string> ret;
        traverse(root,ret);
        return join(ret,'#');
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector<string> vec = split(data, '#');
        TreeNode* root = NULL;
        for(int i = 0; i < vec.size(); i++)
        {
            int val = stoi(vec[i]);
            build(root, val);
        }
        
        return root;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec codec;
// codec.deserialize(codec.serialize(root));