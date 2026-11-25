class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        if (ransomNote.empty() && magazine.empty())
        {
            return true;
        }
        
        int m = ransomNote.size();
        int n = magazine.size();
        map<char, int> hash;
        for(int i = 0; i < n; i++)
        {
            hash[magazine[i]]++;
        }
        
        for(int i = 0; i < m; i++)
        {
            char tem = ransomNote[i];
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