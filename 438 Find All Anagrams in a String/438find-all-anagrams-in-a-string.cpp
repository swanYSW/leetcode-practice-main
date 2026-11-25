class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ret;
        if(s.empty() || p.empty())
        {
            return ret;
        }
        
        int m = s.size();
        int n = p.size();
        vector<int> hash(26,0);
        for(int i = 0; i < n; i++)
        {
            hash[p[i] - 'a']++;
        }
        
        int start = 0;
        int count = 0;
        for(int end = 0; end < m; end++)
        {
            int idx = s[end] - 'a';
            hash[idx]--;
            if(hash[idx] >= 0)
            {
                count++;
            }
            // one time per move is enough
            if(end-start+1 > n)
            {
                int temIdx = s[start] - 'a';
                hash[temIdx]++;
                if(hash[temIdx] > 0)
                {
                    count--;
                }
                start++;
            }
            
           // if(end-start+1 == n) not necessary

            if(count == n)
            {
                ret.push_back(start);
            }
        }
        
        return ret;
    }
};