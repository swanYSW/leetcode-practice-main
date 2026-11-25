class Solution {
public:
    // return true if safe
    bool hasCycle(vector<vector<int>>& graph, vector<int>& vec, int start)
    {
        if(vec[start] != -1)
        {
            return vec[start] == 1;
        }
        
        vec[start] = 1;
        vector<int> next = graph[start];
        for(int num : next)
        {
            if(hasCycle(graph, vec, num))
            {
                return true;
            }
        }
        
        vec[start] = 0;
        return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        vector<int> ret;
        if(graph.empty())
        {
            return ret;
        }
        
        int n = graph.size();
        // -1 unvisited, 1 hasCycle, 0 no cycle 
        vector<int> vec(n,-1);
        for(int i = 0; i < n; i++)
        {
            if(!hasCycle(graph, vec, i))
            {
                ret.push_back(i);
            }
        }
        
        return ret;
    }
};