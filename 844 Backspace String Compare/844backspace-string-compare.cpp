class Solution {
public:
    string getStr(string str)
    {
        int n = str.size();
        int top = -1;
        for(int i = 0; i < n; i++)
        {
            if(str[i] == '#')
            {
                if(top > -1)
                {
                    top--;
                } 
            }
            else
            {
                str[++top] = str[i];
            }
        }
        
        if(top < 0)
        {
            return "";
        }
        return str.substr(0, top+1);
    }
    bool backspaceCompare(string S, string T) {
        if(S.empty() || T.empty())
        {
            return false;
        }
        
        return getStr(S) == getStr(T);
    }
};