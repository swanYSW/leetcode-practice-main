class Solution {
public:
    string longestWord(vector<string>& words) {
        if(words.empty())
        {
            return "";
        }
        
        int n = words.size();
        set<string> hash;
        sort(words.begin(), words.end());
        string maxStr = "";
        for(int i = 0; i < n; i++)
        {
            string word = words[i];
            string candidate = word.substr(0, word.size()-1);
            if(candidate == "" || hash.count(candidate))
            {
                hash.insert(word);
                // condition necessary for lexical order
                if(word.size() > maxStr.size())
                {
                    maxStr = word;
                }
            }
        }
        
        return maxStr;
    }
};