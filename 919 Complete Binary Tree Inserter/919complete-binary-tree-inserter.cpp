/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class CBTInserter {
public:
    TreeNode* root;
    queue<TreeNode*> que;
    CBTInserter(TreeNode* root) {
        this->root = root;
        que.push(root);
        while(!que.empty())
        {
            TreeNode* top = que.front();
            if(top->left != NULL)
            {
                que.push(top->left);
            }
            else
            {
                break;
            }
            if(top->right != NULL)
            {
                que.push(top->right);
                que.pop();
            }
            else
            {
                break;
            }
        }
    }
    
    int insert(int v) {
        TreeNode* parent = que.front();
        if(parent->left == NULL)
        {
            parent->left = new TreeNode(v);
            que.push(parent->left);
        }
        else if(parent->right == NULL)
        {
            parent->right = new TreeNode(v);
            que.push(parent->right);
            que.pop();
        }

        return parent->val;
    }
    
    TreeNode* get_root() {
        return this->root;
    }
};

/**
 * Your CBTInserter object will be instantiated and called as such:
 * CBTInserter obj = new CBTInserter(root);
 * int param_1 = obj.insert(v);
 * TreeNode* param_2 = obj.get_root();
 */