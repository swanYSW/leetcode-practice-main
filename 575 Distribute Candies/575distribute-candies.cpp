class Solution {
public:
    int distributeCandies(vector<int>& candies) {
        if(candies.empty())
        {
            return 0;
        }
        
        int n = candies.size();
        set<int> hash;
        for(int i = 0; i < n; i++)
        {
            hash.insert(candies[i]);
        }
        
        return min((int)hash.size(), n / 2);
    }
};