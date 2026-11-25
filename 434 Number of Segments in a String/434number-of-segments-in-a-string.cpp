class Solution {
public:
    // be careful i need to start from 1
    int countSegments(string s) {
        if(s.empty())
        {
            return 0;
        }
        
        s += ' ';
        int n = s.size();
        int count = 0;
        for(int i = 1; i < n; i++)
        {
            if(s[i] == ' ' && s[i-1] != ' ')
            {
                count++;
            }
        }
        
        return count;
    }
};