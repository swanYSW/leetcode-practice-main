class Solution {
public:
    bool isValid(string s) {
        if(s.empty())
        {
            return false;
        }
        
        int n = s.size();
        stack<char> sta;
        for(int i = 0; i < n; i++)
        {
            if(s[i] == '(' || s[i] == '[' || s[i] == '{')
            {
                sta.push(s[i]);
            }
            else
            {
                if(sta.empty())
                {
                    return false;
                }
                char tem = sta.top();
                if((tem == '(' && s[i] == ')') 
                    || (tem == '[' && s[i] == ']')
                    || (tem == '{' && s[i] == '}'))
                    {
                        sta.pop();
                    }
                else
                {
                    return false;
                }
            }
        }
        
        return sta.empty();
    }
};