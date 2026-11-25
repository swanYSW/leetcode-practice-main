class Solution {
public:
    // almost same as https://leetcode.com/problems/find-all-anagrams-in-a-string/#/description
    bool checkInclusion(string s1, string s2) {
        if(s1.empty() || s2.empty())
        {
            return false;
        }
        
        int m = s1.size();
        int n = s2.size();
        vector<int> hash(26,0);
        int count = m;
        for(int i = 0; i < m; i++)
        {
            hash[s1[i] - 'a']++;
        }
        
        int start = 0;
        for(int end = 0; end < n; end++)
        {
            int idx = s2[end] - 'a';
            hash[idx]--;
            if(hash[idx] >= 0)
            {
                count--;
            }
            if(end-start+1 > m)
            {
                int temIdx = s2[start] - 'a';
                hash[temIdx]++;
                if(hash[temIdx] > 0)
                {
                    count++;
                }
                start++;
            }
            if(count == 0)
            {
                return true;
            }
        }
        
        return false;
    }
};