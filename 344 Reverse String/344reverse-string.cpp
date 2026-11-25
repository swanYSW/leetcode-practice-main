class Solution {
public:
    string reverseString(string s) {
        if(s.empty())
        {
            return "";
        }
        
        int n = s.size();
        int i = 0;
        int j = n-1;
        while(i < j)
        {
            char tem = s[i];
            s[i] = s[j];
            s[j] = tem;
            i++;
            j--;
        }
        
        return s;
    }
};