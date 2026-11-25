class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<pair<int, int>>& edges) {
        vector<int> ret;
        if(n == 1)
        {
            return vector<int>(1,0);
        }
        map<int,set<int>> hash;
        for(int i = 0; i < edges.size(); i++)
        {
            int first = edges[i].first;
            int second = edges[i].second;
            hash[first].insert(second);
            hash[second].insert(first);
        }
        
        vector<int> leaves;
        for(auto& iter : hash)
        {
            set<int> vec = iter.second;
            if(vec.size() == 1)
            {
                leaves.push_back(iter.first);
            }
        }
        
        while(hash.size() > 2)
        {
            vector<int> newLeaves;
            int m = leaves.size();
            for(int i = 0; i < m; i++)
            {
                set<int> tem = hash[leaves[i]];
                int adj = *tem.begin();
                hash[adj].erase(leaves[i]);
                if(hash[adj].size() == 1)
                {
                    newLeaves.push_back(adj);
                }
                hash.erase(leaves[i]);
            }
            leaves = newLeaves;
        }
        
        return leaves;
    }
};