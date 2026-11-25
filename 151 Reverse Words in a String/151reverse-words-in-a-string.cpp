class Solution {
public:
    void reverseStr(string& str, int i, int j)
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
    void reverseWords(string &s) {
        if(s.empty())
        {
            return ;
        }
        
        int n = s.size();
        int i = 0;
        while(i < n && s[i] == ' ')
        {
            i++;
        }
        int j = n-1;
        while(j >= 0 && s[j] == ' ')
        {
            j--;
        }
        s = s.substr(i, j-i+1);
        int piv = 0;
        n = s.size();
        for(int i = 1; i < n; i++)
        {
            if(s[i] == ' ' && s[piv] == ' ')
            {
                continue;
            }
            else
            {
                s[++piv] = s[i];
            }
        }
        s = s.substr(0,piv+1);
        n = s.size();
        reverseStr(s,0,n-1);
        int start = 0;
        bool inWord = false;
        for(int i = 0; i < n; i++)
        {
            if(s[i] == ' ' && inWord)
            {
                inWord = false;
                reverseStr(s,start,i-1);
                // end
            }
            else if(s[i] != ' ' && !inWord)
            {
                inWord = true;
                start = i;
                //start
            }
        }
        if(inWord)
        {
            reverseStr(s,start,n-1);
        }
    }
};