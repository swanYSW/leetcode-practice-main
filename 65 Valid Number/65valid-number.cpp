// The format is "     +12.49e-17    "
// . must follow digit
// e must have digit before
// e must follows digit
class Solution {
public:
    bool isDigit(char ch)
    {
        return ch >= '0' && ch <= '9';
    }
    bool isNumber(string s) {
        if(s.empty())
        {
            return false;
        }
        
        int n = s.size();
        int current = 0;
        bool hasDigit = false;
        while(current < n && s[current] == ' ')
        {
            current++;
        }
        
        if(current < n && (s[current] == '+' || s[current] == '-'))
        {
            current++;
        }
        
        while(current < n && isDigit(s[current]))
        {
            hasDigit = true;
            current++;
        }
        
        if(current < n && s[current] == '.')
        {
            current++;
            while(current < n && isDigit(s[current]))
            {
                hasDigit = true;
                current++;
            }
        }
        
        if(current < n && s[current] == 'e' && hasDigit)
        {
            current++;
            hasDigit = false;
            if(current < n && (s[current] == '+' || s[current] == '-'))
            {
                current++;
            }
            while(current < n && isDigit(s[current]))
            {
                hasDigit = true;
                current++;
            }
        }
        
        while(current < n && s[current] == ' ')
        {
            current++;
        }
        
        return current == n && hasDigit;
    }
};