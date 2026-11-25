class Solution {
public:
    bool isUpper(char ch)
    {
        return ch >= 'A' && ch <= 'Z';
    }
    string toLowerCase(string str) {
        if(str.empty())
        {
            return "";
        }
        
        string ret = "";
        for(char ch : str)
        {
            char tem = ch;
            if(isUpper(ch))
            {
                tem = ch + 'a' - 'A';
            }
            ret += tem;
        }
        
        return ret;
    }
};
