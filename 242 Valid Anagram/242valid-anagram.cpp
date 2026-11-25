class Solution {
public:
    bool isAnagram(string s, string t) {
        int m = s.size();
        int n = t.size();
        if(m != n)
        {
            return false;
        }
        
        map<char,int> hash;
        for(int i = 0; i < m; i++)
        {
            hash[s[i]]++;
        }
        
        for(int i = 0; i < n; i++)
        {
            char tem = t[i];
            if(!hash.count(tem))
            {
                return false;
            }
            
            hash[tem]--;
            if(hash[tem] < 0)
            {
                return false;
            }
        }
        
        return true;
    }
};