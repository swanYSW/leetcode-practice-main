class Solution {
public:
    // return least quiet peron idx
    int traverse(map<int,vector<int>>& hash, vector<int>& quiet, vector<int>& vec, int num)
    {
        if(vec[num] != -1)
        {
            return vec[num];
        }
        
        vector<int> richer = hash[num];
        int minIdx = num;
        for(int i = 0; i < richer.size(); i++)
        {
            int idx = traverse(hash, quiet, vec, richer[i]);
            if(quiet[idx] < quiet[minIdx])
            {
                minIdx = idx;
            }
        }
        vec[num] = minIdx;
        return vec[num];
    }
    vector<int> loudAndRich(vector<vector<int>>& richer, vector<int>& quiet) {
        if(quiet.empty())
        {
            return vector<int>();
        }
        
        int n = quiet.size();
        vector<int> vec(n,-1);
        // poor -> richer
        map<int,vector<int>> hash;
        for(vector<int> vec : richer)
        {
            hash[vec[1]].push_back(vec[0]);
        }
        
        for(int i = 0; i < n; i++)
        {
            traverse(hash, quiet, vec, i);
        }
        
        return vec;
    }
};