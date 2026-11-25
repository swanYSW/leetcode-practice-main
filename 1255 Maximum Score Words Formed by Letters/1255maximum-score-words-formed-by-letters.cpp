class Solution {
public:
    int getScore(string word, vector<int>& score)
    {
        int total = 0;
        for(char ch : word)
        {
            int idx = ch - 'a';
            total += score[idx];
        }
        
        return total;
    }
    
    bool isValid(map<char, int>& hash, string word)
    {
        for(char ch : word)
        {
            hash[ch]--;
            if(hash[ch] < 0)
            {
                return false;
            }
        }
        
        return true;
    }
    
    int traverse(vector<string>& words, int pos, vector<int>& score, map<char, int>& hash)
    {
        if(pos == (int)words.size())
        {
            return 0;
        }
        
        string word = words[pos];
        int ret = traverse(words, pos + 1, score, hash);
        map<char, int> remain = hash;
        if(isValid(remain, word))
        {
            int candidate = getScore(word, score) + traverse(words, pos + 1, score, remain);
            ret = max(ret, candidate);
        }
        
        return ret;
    }
    
    int maxScoreWords(vector<string>& words, vector<char>& letters, vector<int>& score) {
        if(words.empty() || letters.empty() || score.empty())
        {
            return 0;
        }
        
        map<char, int> hash;
        for(char ch : letters)
        {
            hash[ch]++;
        }
        
        return traverse(words, 0, score, hash);
    }
};