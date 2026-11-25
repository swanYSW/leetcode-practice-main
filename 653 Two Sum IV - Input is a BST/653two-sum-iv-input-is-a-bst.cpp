/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Iterator {
public:
    stack<TreeNode*> sta;
    TreeNode* current;
    bool forward;
    Iterator(TreeNode* root, bool isForward)
    {
        current = root;
        forward = isForward;
    }
    TreeNode* getNext()
    {
        while(current != NULL)
        {
            sta.push(current);
            current = forward ? current->left : current->right;
        }
        TreeNode* top = sta.top();
        sta.pop();
        current = forward ? top->right : top->left;
        return top;
    }
    
    bool hasNext()
    {
        return !sta.empty() || current;
    }
};
class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        Iterator left(root, true);
        Iterator right(root, false);
        
        TreeNode* i = left.getNext();
        TreeNode* j = right.getNext();
        
        while(i != j)
        {
            int val1 = i->val;
            int val2 = j->val;
            int total = val1 + val2;
            if(total < k)
            {
                i = left.getNext();
            }
            else if(total > k)
            {
                j = right.getNext();
            }
            else
            {
                return true;
            }
        }
        
        return false;
    }
};