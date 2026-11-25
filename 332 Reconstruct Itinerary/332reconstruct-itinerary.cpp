class Solution {
public:
    // Key difference to Course Schedule
    // Topoligical sort is to visit every node exactly once
    // Euler path is to visit every path exactly once
    void traverse(map<string, multiset<string>>& graph, string current, vector<string>& result)
    {
        // CAUTION: operate on graph
        while(!graph[current].empty())
        {
            string next = *(graph[current].begin());
            graph[current].erase(graph[current].begin());
            traverse(graph, next, result);
        }

        result.push_back(current);
    }

    vector<string> findItinerary(vector<vector<string>>& tickets) {
        vector<string> result;
        if(tickets.empty())
        {
            return result;
        }

        int n = tickets.size();
        // CAUTION: multiset
        map<string, multiset<string>> graph;
        for(vector<string> vec : tickets)
        {
            graph[vec[0]].insert(vec[1]);
        }

        traverse(graph, "JFK", result);
        // CAUTION: reverse
        reverse(result.begin(), result.end());
        return result;
    }
};