class Solution {
public:
    int lengthOfLastWord(string s) {
        if (s.empty())
        {
            return 0;
        }
        
        int n = s.size();
        int current = n-1;
        while(current >= 0 && s[current] == ' ')
        {
            current--;
        }
        
        if(current < 0)
        {
            return 0;
        }
        
        int len = 0;
        while(current >= 0 && s[current] != ' ')
        {
            len++;
            current--;
        }
        
        return len;
    }
};