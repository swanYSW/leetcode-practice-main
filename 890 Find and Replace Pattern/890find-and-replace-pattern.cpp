class Solution {
public:
    bool isMatch(string word, string pattern)
    {
        int n = word.size();
        int m = pattern.size();
        if(m != n)
        {
            return false;
        }
        
        map<char,char> hash;
        set<char> reverse;
        for(int i = 0; i < n; i++)
        {
            if(hash.count(word[i]))
            {
                if(hash[word[i]] != pattern[i])
                {
                    return false;
                }
                else
                {
                    continue;
                }
            }
            else
            {
                if(reverse.count(pattern[i]))
                {
                    return false;
                }
                
                hash.insert(make_pair(word[i], pattern[i]));
                reverse.insert(pattern[i]);
            }
        }
        
        return true;
    }
    vector<string> findAndReplacePattern(vector<string>& words, string pattern) {
        vector<string> ret;
        if(words.empty())
        {
            return ret;
        }
        
        for(string word : words)
        {
            if(isMatch(word, pattern))
            {
                ret.push_back(word);
            }
        }
        
        return ret;
    }
};
