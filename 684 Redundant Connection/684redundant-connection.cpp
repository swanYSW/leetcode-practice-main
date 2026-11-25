class Solution {
public:
    bool hasCycle(map<int,vector<int>>& graph, set<int>& visited, int from, int num)
    {
        if(visited.count(num))
        {
            return true;
        }

        visited.insert(num);
        for(int next : graph[num])
        {
            if(next == from)
            {
                continue;
            }
            if(hasCycle(graph, visited, num, next))
            {
                return true;
            }
        }

        return false;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        map<int,vector<int>> graph;
        for(vector<int> edge : edges)
        {
            graph[edge[0]].push_back(edge[1]);
            graph[edge[1]].push_back(edge[0]);
            set<int> visited;
            if(hasCycle(graph, visited, 0, edge[0]))
            {
                return edge;
            }
        }

        return vector<int>();
    }
};