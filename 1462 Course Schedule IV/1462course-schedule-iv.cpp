class Solution {
public:
    typedef pair<int,int> Pair;
    bool traverse(map<int, vector<int>>& graph, int start, int end, map<Pair, bool>& visited)
    {
        if(start == end)
        {
            return true;
        }
        
        if(visited.count(Pair(start, end)))
        {
            return visited[Pair(start, end)];
        }
        
        bool result = false;
        for(int next : graph[start])
        {
            if(traverse(graph, next, end, visited))
            {
                result = true;
                break;
            }
        }
        
        visited[Pair(start, end)] = result;
        return result;
    }
    
    vector<bool> checkIfPrerequisite(int n, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        vector<bool> result;
        if(queries.empty())
        {
            return result;
        }
        
        map<int, vector<int>> graph;
        for(auto item : prerequisites)
        {
            graph[item[0]].push_back(item[1]);
        }
        
        map<Pair, bool> visited;
        for(auto query : queries)
        {
            bool tem = traverse(graph, query[0], query[1], visited);
            result.push_back(tem);
        }
        
        return result;
    }
};