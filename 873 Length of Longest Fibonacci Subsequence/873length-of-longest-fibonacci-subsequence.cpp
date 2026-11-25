class Solution {
public:
    // another solution Time Complexity: O(N^2log M), where N is the length of A, and M is the maximum value of A
    // this is DP, look solution, similar to longest increasing subsequence
    int lenLongestFibSubseq(vector<int>& A) {
        if(A.empty())
        {
            return 0;
        }
        
        int n = A.size();
        map<int,int> cache;
        for(int i = 0; i < n; i++)
        {
            cache[A[i]] = i;
        }
        
        map<int,int> vec;
        int maxLen = 0;
        for(int j = 0; j < n; j++)
        {
            for(int k = j+1; k < n; k++)
            {
                int num = A[k] - A[j];
                if(cache.count(num) && cache[num] < j)
                {
                    int i = cache[num];
                    vec[j*n+k] = vec[i*n+j] + 1;
                    maxLen = max(maxLen, vec[j*n+k] + 2);
                }
            }
        }
        
        return maxLen;
        
    }
};