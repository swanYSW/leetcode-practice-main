class Solution {
public:
   bool isValid(map<char,int>& hash, string word1, string word2)
    {
        int m = word1.size();
        int n = word2.size();
        for(int i = 0; i < min(m, n); i++)
        {
            if(word1[i] != word2[i])
            {
                return hash[word1[i]] <= hash[word2[i]];
            }
        }

        return m <= n;
    }


    bool isAlienSorted(vector<string>& words, string order) {
        if(words.empty() || order.empty())
        {
            return true;
        }

        int n = order.size();
        map<char,int> hash;
        for(int i = 0; i < n; i++)
        {
            hash[order[i]] = i;
        }

        int len = words.size();
        for(int i = 1; i < len; i++)
        {
            if(!isValid(hash, words[i-1], words[i]))
            {
                return false;
            }
        }

        return true;
    }
};