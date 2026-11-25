class Solution {
public:
    bool isLetter(char ch)
    {
        return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
    }
    string reverseOnlyLetters(string S) {
        if(S.empty())
        {
            return "";
        }
        
        int n = S.size();
        int i = 0;
        int j = n-1;
        while(i < j)
        {
            if(!isLetter(S[i]))
            {
                i++;
                continue;
            }
            if(!isLetter(S[j]))
            {
                j--;
                continue;
            }
            
            char tem = S[i];
            S[i] = S[j];
            S[j] = tem;
            i++;
            j--;
        }
        
        return S;
    }
};