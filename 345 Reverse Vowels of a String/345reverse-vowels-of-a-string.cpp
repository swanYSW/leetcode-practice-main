class Solution {
public:
    bool isVowel(char ch, vector<char>& vec)
    {
        for(int i = 0; i < vec.size(); i++)
        {
            if(vec[i] == ch)
            {
                return true;
            }
        }
        return false;
    }
    string reverseVowels(string s) {
        if(s.empty())
        {
            return "";
        }
        
        vector<char> vec = {'a','e','i','o','u','A','E','I','O','U'};
        
        int n = s.size();
        int i = 0;
        int j = n-1;
        while(i < j)
        {
            if(!isVowel(s[i],vec))
            {
                i++;
                continue;
            }
            if(!isVowel(s[j],vec))
            {
                j--;
                continue;
            }
            char tem = s[i];
            s[i] = s[j];
            s[j] = tem;
            i++;
            j--;
        }
        
        return s;
    }
};