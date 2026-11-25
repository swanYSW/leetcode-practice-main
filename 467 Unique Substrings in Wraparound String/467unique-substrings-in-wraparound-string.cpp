class Solution {
public:
    // CAUTION: need to update count = 1 as well
    int findSubstringInWraproundString(string p) {
        if(p.empty())
        {
            return 0;
        }
        
        int n = p.size();
        vector<int> vec(26,0);
        int count = 0;
        for(int i = 0; i < n; i++)
        {
            if(i-1 >= 0 && p[i-1] + 1 == p[i] || (p[i-1] == 'z' && p[i] == 'a'))
            {
                count++;
            }
            else
            {
                count = 1;
            }

            int idx = p[i] - 'a';
            vec[idx] = max(vec[idx],count);
        }
        
        return accumulate(vec.begin(),vec.end(),0);
    }
};