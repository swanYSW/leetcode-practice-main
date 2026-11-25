/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
// thinking of turning directed tree to undirected graph
class Solution {
public:
    void build(TreeNode* root, map<TreeNode*, vector<TreeNode*>>& graph)
    {
        if(root == NULL)
        {
            return ;
        }
        
        if(root->left != NULL)
        {
            graph[root].push_back(root->left);
            graph[root->left].push_back(root);
        }
        if(root->right != NULL)
        {
            graph[root].push_back(root->right);
            graph[root->right].push_back(root);
        }
        build(root->left, graph);
        build(root->right, graph);
    }
    
    vector<int> distanceK(TreeNode* root, TreeNode* target, int K) {
        vector<int> ret;
        if(root == NULL)
        {
            return ret;
        }
        
        map<TreeNode*, vector<TreeNode*>> graph;
        build(root, graph);

        queue<TreeNode*> que;
        set<TreeNode*> hash;
        que.push(target);
        hash.insert(target);
        int level = 0;
        while(!que.empty())
        {
            int n = que.size();
            for(int i = 0; i < n; i++)
            {
                TreeNode* top = que.front();
                que.pop();
                if(level == K)
                {
                    ret.push_back(top->val);
                    continue;
                }
                vector<TreeNode*> vec = graph[top];
                for(TreeNode* next : vec)
                {
                    if(!hash.count(next))
                    {
                        que.push(next);
                        hash.insert(next);
                    }
                }
            }
            level++;
        }
        return ret;
    }
};