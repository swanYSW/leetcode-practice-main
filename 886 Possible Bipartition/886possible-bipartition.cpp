class Solution {
public:
    bool traverse(map<int,vector<int>>& hash, int num, vector<int>& visited, int color)
    {
        if(visited[num] != -1)
        {
            return visited[num] == color;
        }
        
        visited[num] = color;
        for(int next : hash[num])
        {
            int reverseColor = color == 0 ? 1 : 0;
            if(!traverse(hash, next, visited, reverseColor))
            {
                return false;
            }
        }
        
        return true;
    }
    bool possibleBipartition(int N, vector<vector<int>>& dislikes) {
        if(dislikes.empty())
        {
            return true;
        }
        
        int n = dislikes.size();
        map<int,vector<int>> hash;
        for(vector<int>& vec : dislikes)
        {
            hash[vec[0]].push_back(vec[1]);
            hash[vec[1]].push_back(vec[0]);
        }
        
        //-1 unvisited, 0 red, 1 blue
        vector<int> visited(N+1,-1);
        for(int i = 1; i <= N; i++)
        {
            if(visited[i] == -1)
            {
                if(!traverse(hash, i, visited, 0))
                {
                    return false;
                }
            }
        }
        
        return true;
    }
};