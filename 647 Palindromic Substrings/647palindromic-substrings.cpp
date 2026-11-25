class Solution {
public:
    int count(string s, int i, int j)
    {
        int total = 0;
        int n = s.size();
        while(i >= 0 && j < n)
        {
            if(s[i] == s[j])
            {
                total++;
                i--;
                j++;
            }
            else
            {
                return total;
            }
        }
        return total;
    }
    int countSubstrings(string s) {
        int n = s.size();
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            total += count(s, i, i);
            total += count(s, i-1, i);
        }

        return total;
    }
};