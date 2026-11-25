class Solution {
public:
    // BFS can do similar way
    bool traverse(map<int,vector<int>>& hash, int val, vector<int>& vec, vector<int>& ret)
    {
        if(vec[val] != -1)
        {
            return vec[val] == 0;
        }
        
        vec[val] = 1;
        for(int num : hash[val])
        {
            if(!traverse(hash, num, vec, ret))
            {
                return false;
            }
        }
        vec[val] = 0;
        ret.push_back(val);
        return true;
    }
    vector<int> findOrder(int numCourses, vector<pair<int, int>>& prerequisites) {
        vector<int> ret;
        if(numCourses < 0)
        {
            return ret;
        }
        
        map<int, vector<int>> hash;
        for(auto& item : prerequisites)
        {
            hash[item.first].push_back(item.second);
        }
        
        // -1 unvisited, 0 no cycle, 1 cycle
        vector<int> vec(numCourses,-1);
        for(int i = 0; i < numCourses; i++)
        {
            if(!traverse(hash, i, vec, ret))
            {
                return vector<int>();
            }
        }
        
        return ret;
    }
};