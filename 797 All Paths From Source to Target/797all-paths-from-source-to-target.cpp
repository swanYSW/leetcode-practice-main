class Solution {
public:
    // DFS and BFS
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> ret;
        queue<vector<int>> que;
        int m = graph.size();
        que.push({0});
        while(!que.empty())
        {
            int n = que.size();
            for(int i = 0; i < n; i++)
            {
                vector<int> top = que.front();
                que.pop();
                int last = top.back();
                if(last == m-1)
                {
                    ret.push_back(top);
                    continue;
                }
                vector<int> next = graph[last];
                for(int num : next)
                {
                    vector<int> newVec = top;
                    newVec.push_back(num);
                    que.push(newVec);
                }
            }
        }        
        return ret;
    }
};