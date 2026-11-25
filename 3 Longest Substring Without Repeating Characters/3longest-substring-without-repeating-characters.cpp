class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int start = 0;
        map<int,int> hash;
        int dup = 0;
        int maxLen = 0;
        for(int end = 0; end < n; end++)
        {
            hash[s[end]]++;
            if(hash[s[end]] == 2)
            {
                dup++;
            }
            while(dup > 0)
            {
                hash[s[start]]--;
                if(hash[s[start]] == 1)
                {
                    dup--;
                }
                start++;
            }
            if(dup == 0)
            {
                maxLen = max(maxLen, end - start + 1);
            }
        }

        return maxLen;
    }
};