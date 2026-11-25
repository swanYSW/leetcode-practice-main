class Solution {
public:
    int findLUSlength(string a, string b) {
        int m = a.size();
        int n = b.size();
        if(m != n)
        {
            return m > n ? m : n;
        }
        
        return a != b ? m : -1;

    }
};