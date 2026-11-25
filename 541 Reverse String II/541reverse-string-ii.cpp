class Solution {
public:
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
    string reverseStr(string s, int k) {
        if(s.empty() || k <= 0)
        {
            return s;
        }
        
        int n = s.size();
        for(int i = 0; i < n; i+=2*k)
        {
            int bound = i+k-1 < n ? i+k-1 : n-1;
            reverse(s,i,bound);
        }
        
        return s;
    }
};