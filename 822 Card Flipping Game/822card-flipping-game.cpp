class Solution {
public:
    int flipgame(vector<int>& fronts, vector<int>& backs) {
        if(fronts.empty() || backs.empty())
        {
            return 0;
        }
        
        int n = fronts.size();
        set<int> hash;
        for(int i = 0; i < n; i++)
        {
            if(fronts[i] == backs[i])
            {
                hash.insert(fronts[i]);
            }
        }
        
        int minVal = INT_MAX;
        for(int i = 0; i < n; i++)
        {
            if(!hash.count(fronts[i]))
            {
                minVal = min(minVal, fronts[i]);
            }
            if(!hash.count(backs[i]))
            {
                minVal = min(minVal, backs[i]);
            }
        }
        
        return minVal == INT_MAX ? 0 : minVal;
    }
};