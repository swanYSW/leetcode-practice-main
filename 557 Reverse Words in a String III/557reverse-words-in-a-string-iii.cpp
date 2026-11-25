class Solution {
public:
    // remember to remove added trailing space in the end
    // separate by single line doesn't need to have bool inInline
    void reverse(string& str, int i, int j)
    {
        while(i < j)
        {
            char tem = str[i];
            str[i] = str[j];
            str[j] = tem;
            i++;
            j--;
        }
    }
    string reverseWords(string s) {
        if(s.empty())
        {
            return "";
        }
        
        s += " ";
        int n = s.size();
        int start = 0;
        for(int i = 0; i < n; i++)
        {
            if(s[i] == ' ')
            {
                reverse(s,start,i-1);
                start = i+1;
            }
        }
        
        return s.substr(0, n-1);;
    }
};