class Solution {
public:
    // moving left condition is the key: all end - start + 1 - maxCnt element need to turn to the element with maxCnt
    // Since we are only interested in the longest valid substring, our sliding windows need not shrink, even if a window may cover an    
    // invalid substring. We either grow the window by appending one char on the right, or shift the whole window to the right by one. And we 
    // only grow the window when the count of the new char exceeds the historical max count (from a previous window that covers a valid 
    // substring
    int characterReplacement(string s, int k) {
        if(s.empty())
        {
            return 0;
        }
        
        int n = s.size();
        int start = 0;
        vector<int> vec(26,0);
        int maxLen = 0;
        int maxCnt = 0;
        for(int end = 0; end < n; end++)
        {
            int idx = s[end] - 'A';
            vec[idx]++;
            maxCnt = max(maxCnt, vec[idx]);
            while(end - start + 1 - maxCnt > k)
            {
                int temIdx = s[start] - 'A';
                vec[temIdx]--;
                start++;
            }
            maxLen = max(maxLen, end - start + 1);
        }
        
        return maxLen;
    }
};