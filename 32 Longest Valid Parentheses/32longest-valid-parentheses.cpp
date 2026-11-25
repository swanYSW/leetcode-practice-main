class Solution {
public:
    // TWO WAY
    int longestValidParentheses(string s) {
        if(s.empty())
        {
            return 0;
        }
        
        int n = s.size();
        int maxVal = 0;
        int left = 0;
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            if(s[i] == '(')
            {
                left++;
                total++;
            }
            else
            {
                left--;
                total++;
            }
            if(left == 0)
            {
                maxVal = max(maxVal, total);
            }
            else if(left < 0)
            {
                left = 0;
                total = 0;
            }
        }
        int right = 0;
        total = 0;
        for(int i = n-1; i >= 0; i--)
        {
            if(s[i] == ')')
            {
                right++;
                total++;
            }
            else
            {
                right--;
                total++;
            }
            if(right == 0)
            {
                maxVal = max(maxVal, total);
            }
            else if(right < 0)
            {
                right = 0;
                total = 0;
            }
        }
        
        return maxVal;
    }
    
    
    int longestValidParentheses2(string s) {
        if(s.empty())
        {
            return 0;
        }

        int n = s.size();
        stack<int> sta;
        for(int i = 0; i < n; i++)
        {
            if(s[i] == '(')
            {
                sta.push(i);
            }
            else
            {
                if(s[i] == ')' && !sta.empty() && s[sta.top()] == '(')
                {
                    sta.pop();
                }
                else
                {
                    sta.push(i);
                }
            }
        }
        if(sta.empty())
        {
            return n;
        }

        int maxLen = 0;
        int end = n;
        while(!sta.empty())
        {
            int top = sta.top();
            sta.pop();
            maxLen = max(maxLen, end - top - 1);
            end = top;
        }

        maxLen = max(maxLen, end);
        return maxLen;
    }
};