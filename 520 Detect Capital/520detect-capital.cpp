class Solution {
public:
    bool isUpper(char ch)
    {
        return ch >= 'A' && ch <= 'Z';
    }
    bool isLower(char ch)
    {
        return ch >= 'a' && ch <= 'z';
    }
    bool isAllUpper(string str)
    {
        for(char ch : str)
        {
            if (!isUpper(ch))
            {
                return false;
            }
        }
        
        return true;
    }
    bool isAllLower(string str)
    {
        for(char ch : str)
        {
            if (!isLower(ch))
            {
                return false;
            }
        }
        
        return true;
    }
    bool isCapital(string str)
    {
        int n = str.size();
        if(!isUpper(str[0]))
        {
            return false;
        }
        for(int i = 1; i < n; i++)
        {
            if(isUpper(str[i]))
            {
                return false;
            }
        }
        
        return true;
    }
    bool detectCapitalUse(string word) {
        if(word.empty())
        {
            return true;
        }

        return isAllUpper(word) || isAllLower(word) || isCapital(word);
    }
};