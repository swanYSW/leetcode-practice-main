class Solution {
public:
    string convertToTitle(int n) {
        string ret = "";
        if (n <= 0)
        {
            return ret;
        }
        
        while(n)
        {
            int tem = (n-1) % 26;
            char ch = tem + 'A';
            ret = ch + ret;
            n = (n-1) / 26;
        }
        
        return ret;
    }
};