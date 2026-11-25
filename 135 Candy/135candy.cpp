class Solution {
public:
    // CAUTION: candy for children with equal rating can be less than its neighbor
    int candy(vector<int>& ratings) {
        if(ratings.empty())
        {
            return 0;
        }
        
        int n = ratings.size();
        vector<int> vec(n,1);
        for(int i = 1; i < n; i++)
        {
            if(ratings[i] > ratings[i-1])
            {
                vec[i] = vec[i-1] + 1;
            }
        }
        
        for(int i = n-1; i >= 1; i--)
        {
            if(ratings[i] < ratings[i-1])
            {
                vec[i-1] = max(vec[i-1], vec[i] + 1);
            }
        }
        
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            total += vec[i];
        }
        
        return total;
    }
};