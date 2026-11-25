class Solution {
public:
    bool traverse(vector<vector<int>>& hash, vector<int>& color, int start, int thisColor)
    {
        if(color[start] != -1)
        {
            return color[start] == thisColor;
        }
        else
        {
            color[start] = thisColor;
            vector<int> next = hash[start];
            for(int num : next)
            {
                if(!traverse(hash, color, num, 1-thisColor))
                {
                    return false;
                }
            }
        }
        
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        if(graph.empty())
        {
            return true;
        }
        
        int n = graph.size();
        vector<int> visited(n,-1);
        for(int i = 0; i < n; i++)
        {
            if(visited[i] == -1)
            {
                if(!traverse(graph, visited, i, 0))
                {
                    return false;
                }
            }
        }

        return true;
    }
};