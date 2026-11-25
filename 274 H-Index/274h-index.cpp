class Solution {
public:
    int hIndex(vector<int>& citations) {
        if(citations.empty())
        {
            return 0;
        }
        
        int n = citations.size();
        vector<int> vec(n+2, 0);
        for(int i = 0; i < n; i++)
        {
            if(citations[i] > n)
            {
                vec[n+1]++;
            }
            else
            {
                vec[citations[i]]++;
            }
        }
        
        int total = 0;
        for(int i = n+1; i >= 0; i--)
        {
            total += vec[i];
            if(total >= i)
            {
                return i;
            }
        }
        return 0;
    }
};