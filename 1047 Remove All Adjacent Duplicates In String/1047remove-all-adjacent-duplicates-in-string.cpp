class Solution {
public:
    string removeDuplicates(string S) {
        if(S.empty())
        {
            return ""; 
        }
        
        int n = S.size();
        int piv = 0;
        for(int i = 1; i < n; i++)
        {
            if(piv >= 0 && S[i] == S[piv])
            {
                piv--;
            }
            else
            {
                S[++piv] = S[i];
            }
        }
        
        return S.substr(0, piv+1);
    }
};


