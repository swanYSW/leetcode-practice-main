class Solution {
public:
    //bool isValid(vector<int>& vec, int k)
    //{
    //    for(int i = 0; i < vec.size(); i++)
    //    {
    //        if(vec[i] > 0 && vec[i] < k)
    //        {
    //           return false;
    //        }
    //    }
    //    return true;
    //}
    int findSubstringWithMUniqueChar(const string& str, int k, int m)
    {
        int n = str.size();
        vector<int> vec(26,0);
        int start = 0;
        int maxLen = 0;
        int unique = 0;
        int numberOfCharLargeThanK = 0;
        for(int end = 0; end < n; end++)
        {
            int idx = str[end] - 'a';
            vec[idx]++;
            if(vec[idx] == 1)
            {
                unique++;
            }
            if(vec[idx] == k)
            {
                numberOfCharLargeThanK++;
            }
            while(unique > m)
            {
                int temIdx = str[start] - 'a';
                vec[temIdx]--;
                if(vec[temIdx] == 0)
                {
                    unique--;
                }
                if(vec[temIdx] == k-1)
                {
                    numberOfCharLargeThanK--;
                }
                start++;
            }
            
            //if(isValid(vec,k))
            if(numberOfCharLargeThanK == unique)
            {
                maxLen = max(maxLen, end-start+1);
            }
        }
        
        return maxLen;
    }
    int longestSubstring(string s, int k) {
        if(s.empty())
        {
            return 0;
        }
        
        int n = s.size();
        int maxLen = 0;
        for(int i = 1; i <= 26; i++)
        {
            int len = findSubstringWithMUniqueChar(s,k,i);
            maxLen = max(maxLen, len);
        }
        
        return maxLen;
    }
};