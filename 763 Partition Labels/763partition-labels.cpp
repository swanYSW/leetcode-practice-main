class Solution {
public:
    vector<int> partitionLabels(string S) {
        vector<int> ret;
        if(S.empty())
        {
            return ret;
        }
        
        int n = S.size();
        map<char, int> hash;
        for(int i = 0; i < n; i++)
        {
            hash[S[i]] = i;
        }
        
        int maxIdx = 0;
        int start = 0;
        for(int i = 0; i < n; i++)
        {
            maxIdx = max(maxIdx, hash[S[i]]);
            if(maxIdx == i)
            {
                ret.push_back(i-start+1);
                start = i+1;
            }
        }
        
        return ret;
    }
};