class Solution {
public:
    int titleToNumber(string s) {
        if(s.empty())
        {
            return 0;
        }
        
        int n = s.size();
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            total = 26 * total + (s[i] - 'A' + 1);
        }
        
        return total;
    }
};