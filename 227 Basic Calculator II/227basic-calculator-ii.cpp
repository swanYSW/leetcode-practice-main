class Solution {
public:
    bool isDigit(char ch)
    {
        return ch >= '0' && ch <= '9';
    }
    bool isOperator(char ch)
    {
        return ch == '+' || ch == '-' || ch == '*' || ch == '/';
    }
    int calculate(string s) {
        if(s.empty())
        {
            return 0;
        }
        
        s += '+';
        int n = s.size();
        int total = 0;
        int cache = 0;
        int num = 0;
        char prevSign = '+';
        for(int i = 0; i < n; i++)
        {
            char ch = s[i];
            if(ch == ' ')
            {
                continue;
            }
            else if(isDigit(ch))
            {
                num = 10 * num + ch - '0';
            }
            else if(isOperator(ch))
            {
                switch(prevSign)
                {
                    case '+': cache += num; break;
                    case '-': cache -= num; break;
                    case '*': cache *= num; break;
                    case '/': cache /= num; break;
                }
                if(ch == '+' || ch == '-')
                {
                    total += cache;
                    cache = 0;
                }
                prevSign = ch;
                num = 0;
            }        
        }
        
        return total;
    }
};