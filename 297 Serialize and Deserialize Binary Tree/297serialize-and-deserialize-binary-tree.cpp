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
    void traverse(TreeNode* current, ostringstream& ss)
    {
        if(current == NULL)
        {
            ss << "# ";
            return ;
        }
        ss << current->val << " ";
        traverse(current->left, ss);
        traverse(current->right, ss);
    }
    
    void build(istringstream& ss, TreeNode*& current)
    {
        string str;
        ss >> str;
        if(str == "#")
        {
            return ;
        }
        
        current = new TreeNode(stoi(str));
        build(ss, current->left);
        build(ss, current->right);
    }
    
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        ostringstream ss;
        traverse(root, ss);
        return ss.str();
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        istringstream ss(data);
        TreeNode* root = NULL;
        build(ss, root);
        return root;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec codec;
// codec.deserialize(codec.serialize(root));