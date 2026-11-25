class Solution {
public:
    // Sliding window will miss case with 0
    int numSubarraysWithSum(vector<int>& A, int S) {
        if(A.empty())
        {
            return 0;
        }
        
        int n = A.size();
        map<int,int> hash;
        int total = 0;
        int ret = 0;
        hash.insert(make_pair(0,1));
        for(int i = 0; i < n; i++)
        {
            total += A[i];
            int prev = total - S;
            if(hash.count(prev))
            {
                ret += hash[prev];
            }
            
            hash[total]++;
        }
        
        return ret;
    }
};