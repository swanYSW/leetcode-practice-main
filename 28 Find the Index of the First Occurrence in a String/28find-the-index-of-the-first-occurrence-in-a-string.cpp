class Solution {
public:
    // Rabin Karp?
    int strStr(string haystack, string needle) {
        if (haystack.empty() && needle.empty())
        {
            return 0;
        }
        
        int m = haystack.size();
        int n = needle.size();
        if (m < n)
        {
            return -1;
        }
        
        for(int i = 0; i <= m-n; i++)
        {
            string tem = haystack.substr(i,n);
            if (tem == needle)
            {
                return i;
            }
        }
        return -1;
    }
};