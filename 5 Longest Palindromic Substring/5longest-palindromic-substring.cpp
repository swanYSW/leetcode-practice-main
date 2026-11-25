class Solution {
public:
    string find(string& str, int i, int j)
    {
        string ret = "";
        int n = str.size();
        while(i >= 0 && j < n)
        {
            if(str[i] == str[j])
            {
                i--;
                j++;
            }
            else
            {
                break;
            }
        }
        i++;
        j--;
        return str.substr(i,j-i+1);
    }
    string longestPalindrome(string s) {
        if(s.empty())
        {
            return "";
        }
        
        int n = s.size();
        if(n == 1)
        {
            return string(1,s[0]);
        }
        string ret = "";
        for(int i = 1; i < n; i++)
        {
            string str1 = find(s,i-1,i);
            if(str1.size() > ret.size())
            {
                ret = str1;
            }
            string str2 = find(s,i,i);
            if(str2.size() > ret.size())
            {
                ret = str2;
            }
        }
        return ret;
    }
};