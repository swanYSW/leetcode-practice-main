class Solution {
public:
    //  S.length = shifts.length
    // need to use long during summation or mod 26 before hand like below
    string shiftingLetters(string S, vector<int>& shifts) {
        if(S.empty())
        {
            return "";
        }
        
        string ret = "";
        int n = shifts.size();
        for(int i = n-2; i >= 0; i--)
        {
            shifts[i] = (shifts[i+1] + shifts[i]) % 26;
        }
        
        for(int i = 0; i < n; i++)
        {
            int num = S[i] - 'a';
            int idx = (num + shifts[i]) % 26;
            ret += (idx + 'a');
        }
        
        return ret;
    }
};