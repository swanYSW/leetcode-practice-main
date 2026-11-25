// move wnd to right when still have char unhit, move wnd from left to find minLen when all hit
// Find All Anagrams in a String
// Two way to count: Count # of unique chars, Count # of hit and misses
class Solution {
public:
    string minWindow(string s, string t) {
        if(s.empty() || t.empty())
        {
            return "";
        }
        
        int m = s.size();
        int n = t.size();
        map<char, int> hash;
        for(char ch : t)
        {
            hash[ch]++;
        }
        
        int start = 0;
        int minLen = INT_MAX;
        string minStr = "";
        int count = t.size();
        for(int end = 0; end < m; end++)
        {
            char ch = s[end];
            hash[ch]--;
            if(hash[ch] >= 0)
            {
                count--;
            }
            while(count == 0)
            {
                if(end-start+1 < minLen)
                {
                    minLen = end - start + 1;
                    minStr = s.substr(start,end-start+1);
                }
                char tem = s[start];
                hash[tem]++;
                if(hash[tem] > 0)
                {
                    count++;
                }

                start++;
            }
        }
        
        return minStr;
    }
};