class Solution {
public:
    // reverse of https://leetcode.com/problems/longest-word-in-dictionary/description/
    // trie in reverse order work too
    int minimumLengthEncoding(vector<string>& words) {
        if(words.empty())
        {
            return 0;
        }
        
        set<string> hash(words.begin(), words.end());
        for(auto& iter : hash)
        {
            string str = iter;
            int n = str.size();
            for(int i = n-1; i >= 1; i--)
            {
                hash.erase(str.substr(i));
            }
        }
        
        int cnt = 0;
        for(auto& iter : hash)
        {
            cnt += iter.size() + 1;
        }
        
        return cnt;
    }
};