


class Solution {
public:
    // or use visited to denote three state
    // http://www.cnblogs.com/grandyang/p/4484571.html
    // BFS http://www.cnblogs.com/grandyang/p/4484571.html
    // Same as https://leetcode.com/problems/find-eventual-safe-states/description/
    // Different from Valid Graph Tree
    // if undirected node has cycle, then every node in that connected component has cycle
    // But not the case for directed node, has to check for each directed node and below solution cache the node state so a bottom up approach
    // undirected graph check cycle is to see if reach to a already visited node from source other then parent's parent
    // directed graph reach already visited node NOT necessarily mean cycle since Diamond shape is not cycle
    //  Sequence Reconstruction
    // https://www.cnblogs.com/grandyang/p/6032498.html
    // TWO WAY Should know both DFS and BFS: 
    // 1. if topologic sort has cycle 
    // 2. how to construct order
    // 3. if topologic order is unique or not
    bool traverse(map<int,vector<int>>& hash, int val, map<int, int>& visited)
    {
        if(visited.count(val))
        {
            return visited[val] == 1;
        }
        
        visited[val] = 1;
        for(int num : hash[val])
        {
            if(traverse(hash, num, visited))
            {
                return true;
            }
        }
        visited[val] = 0;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        map<int,vector<int>> hash;
        for(auto& item : prerequisites)
        {
            hash[item[0]].push_back(item[1]);
        }
        
        // -1 unvisited, 0 no cycle, 1 cycle
        map<int, int> visited;
        for(int i = 0; i < numCourses; i++)
        {
            if(traverse(hash, i, visited))
            {
                return false;
            }
        }
        
        return true;
    }
};