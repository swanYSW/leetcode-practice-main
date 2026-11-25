// TWO WAY
// Remove Invalid Parentheses version return one result
class Solution {
public:
    string minRemoveToMakeValid(string s) {
        if(s.empty())
        {
            return "";
        }
        
        int n = s.size();
        stack<int> sta;
        for(int i = 0; i < n; i++)
        {
            char ch = s[i];
            if(ch == '(')
            {
                sta.push(i);
            }
            else if(ch == ')')
            {
                if(!sta.empty() && s[sta.top()] == '(')
                {
                    sta.pop();
                }
                else
                {
                    sta.push(i);
                }
            }
        }
        
        while(!sta.empty())
        {
            int idx = sta.top();
            sta.pop();
            s.erase(idx, 1);
        }
        
        return s;
    }
    
    string minRemoveToMakeValid2(string s) {
        if(s.empty())
        {
            return "";
        }
        
        int n = s.size();
        int count = 0;
        string left = "";
        for(int i = 0; i < n; i++)
        {
            if(s[i] == '(')
            {
                count++;
                left += s[i];
            }
            else if(s[i] == ')')
            {
                count--;
                if(count >= 0)
                {
                    left += s[i];
                }
                else
                {
                    count = 0;
                }
            }
            else
            {
                left += s[i];
            }
        }
        
        n = left.size();
        string right = "";
        count = 0;
        for(int i = n-1; i >= 0; i--)
        {
            if(left[i] == ')')
            {
                count++;
                right = left[i] + right;
            }
            else if(left[i] == '(')
            {
                count--;
                if(count >= 0)
                {
                    right = left[i] + right;
                }
                else
                {
                    count = 0;
                }
            }
            else
            {
                right = left[i] + right;
            }
        }
        
        return right;
    }
};