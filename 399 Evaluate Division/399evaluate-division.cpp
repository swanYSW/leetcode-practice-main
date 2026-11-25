class Solution {
public:
    typedef pair<string,double> Pair;
    void InsertEdge(map<string, vector<Pair> >& graph, const string& first, const string& second, double val)
    {
        if(!graph.count(first))
        {
            graph.insert(make_pair(first, vector<Pair>()));
        }
        
        graph[first].push_back(Pair(second, val));
    }
    double getWeight(map<string, vector<Pair>>& graph, set<string>& hash, const string& start, const string& end)
    {
        if(!graph.count(start))
        {
            return -1;
        }
        
        if(start == end)
        {
            return 1;
        }
        
        if(hash.count(start))
        {
            return -1;
        }
        
        hash.insert(start);
        vector<Pair> vec = graph[start];
        for(int i = 0; i < vec.size(); i++)
        {
            double nextWeight = getWeight(graph, hash, vec[i].first, end);
            if(nextWeight != -1)
            {
                hash.erase(start);
                return nextWeight * vec[i].second;
            }
        }
        hash.erase(start);
        
        return -1;
    }
    vector<double> calcEquation(vector<pair<string, string>> equations, vector<double>& values, vector<pair<string, string>> queries) {
        vector<double> ret;
        if(equations.empty())
        {
            return ret;
        }
        
        int n = equations.size();
        map<string, vector<Pair>> graph;
        for(int i = 0; i < n; i++)
        {
            pair<string,string> equation = equations[i];
            string first = equation.first;
            string second = equation.second;
            double val = values[i];
            InsertEdge(graph, first, second, val);
            InsertEdge(graph, second, first, 1 / val);
        }
        
        int m = queries.size();
        for(int i = 0; i < m; i++)
        {
            string start = queries[i].first;
            string end = queries[i].second;
            set<string> hash;
            double result = getWeight(graph, hash, start, end);
            ret.push_back(result);
        }
        
        return ret;
    }
};