/**
 * Definition for binary tree
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
// FOLLOW UP: can you do iterator for preorder and postorder (one stack and two stack)
// follow up 是不让用stack,node会加一个parent;
class BSTIterator {
public:
    TreeNode* current;
    stack<TreeNode*> sta;
    BSTIterator(TreeNode *root) {
        current = root;
    }

    /** @return whether we have a next smallest number */
    bool hasNext() {
        return current || !sta.empty();
    }

    /** @return the next smallest number */
    int next() {
        while(current != NULL)
        {
            sta.push(current);
            current = current->left;
        }
        TreeNode* top = sta.top();
        sta.pop();
        current = top->right;
        return top->val;
    }
};

/**
 * Your BSTIterator will be called like this:
 * BSTIterator i = BSTIterator(root);
 * while (i.hasNext()) cout << i.next();
 */