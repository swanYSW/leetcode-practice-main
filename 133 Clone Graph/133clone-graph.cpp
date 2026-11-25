/**
 * Definition for undirected graph.
 * struct UndirectedGraphNode {
 *     int label;
 *     vector<UndirectedGraphNode *> neighbors;
 *     UndirectedGraphNode(int x) : label(x) {};
 * };
 */
class Solution {
// FOLLOW UP: can you use BFS? queue, map of old and new node
public:
    UndirectedGraphNode *cloneGraph(UndirectedGraphNode *node) {
        if(node == NULL)
        {
            return NULL;
        }
        queue<UndirectedGraphNode*> que;
        que.push(node);
        UndirectedGraphNode* mappedStart = new UndirectedGraphNode(node->label);
        map<UndirectedGraphNode*, UndirectedGraphNode*> hash;
        mappedStart->neighbors = vector<UndirectedGraphNode*>((node->neighbors).size());
        hash[node] = mappedStart;
        while(!que.empty())
        {
            int n = que.size();
            for(int i = 0; i < n; i++)
            {
                UndirectedGraphNode* top = que.front();
                que.pop();
                UndirectedGraphNode* mappedTop = hash[top];
                vector<UndirectedGraphNode*> vec = top->neighbors;
                for(int i = 0; i < vec.size(); i++)
                {
                    UndirectedGraphNode* next = vec[i];
                    if(hash.count(next))
                    {
                        UndirectedGraphNode* nextCopy = hash[next];
                        mappedTop->neighbors[i] = nextCopy;
                    }
                    else
                    {
                        UndirectedGraphNode* nextCopy = new UndirectedGraphNode(next->label);
                        nextCopy->neighbors = vector<UndirectedGraphNode*>((next->neighbors).size());
                        mappedTop->neighbors[i] = nextCopy;
                        hash[next] = nextCopy;
                        que.push(next);  
                    }
                }
            }
        }

        return mappedStart;
    }
};