class Solution {
public:
    string convert(string s, int numRows) {
        if(s.empty())
        {
            return "";
        }
        
        int n = s.size();
        vector<string> vec(numRows, "");
        int i = 0;
        while(i < n)
        {
            for(int current = 0; current < numRows && i < n; current++)
            {
                vec[current] += s[i];
                i++;
            }
            for(int current = numRows - 2; current >= 1 && i < n; current--)
            {
                vec[current] += s[i];
                i++;
            }
        }
        
        string ret = "";
        for(int i = 0; i < numRows; i++)
        {
            ret += vec[i];
        }
        
        return ret;
    }
};