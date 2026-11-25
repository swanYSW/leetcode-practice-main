class Solution {
public:
    bool isValid(string& str, int i, int j)
    {
        while(i < j)
        {
            if(str[i] != str[j])
            {
                return false;
            }
            i++;
            j--;
        }
        
        return true;
    }
    bool validPalindrome(string s) {
        if(s.empty())
        {
            return false;
        }
        
        int n = s.size();
        int i = 0;
        int j = n-1;
        while(i < j)
        {
            if(s[i] == s[j])
            {
                i++;
                j--;
            }
            else 
            {
                return isValid(s,i+1,j) || isValid(s,i,j-1);
            }
        }
        
        return true;
    }
};