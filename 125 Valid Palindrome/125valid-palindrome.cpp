class Solution {
public:
    bool isAlphaNum(char ch)
    {
        return (ch >= 'a' && ch <= 'z') || isUpper(ch) || isNum(ch);
    }
    
    bool isUpper(char ch)
    {
        return ch >= 'A' && ch <= 'Z';
    }
    
    bool isNum(char ch)
    {
        return ch >= '0' && ch <= '9';
    }
    bool isPalindrome(string s) {
        if(s.empty())
        {
            return true;
        }
        
        int n = s.size();
        int i = 0;
        int j = n-1;
        while(i < j)
        {
            if(!isAlphaNum(s[i]))
            {
                i++;
                continue;
            }
            if(!isAlphaNum(s[j]))
            {
                j--;
                continue;
            }
            char tem1 = isUpper(s[i]) ? s[i] + 'a' - 'A' : s[i];
            char tem2 = isUpper(s[j]) ? s[j] + 'a' - 'A' : s[j];
            if(tem1 != tem2)
            {
                return false;
            }
            i++;
            j--;
        }
        
        return true;
    }
};