class Solution {
public:
    bool isValid(string word, map<char, int> hash)
    {
        for(char ch : word)
        {
            if(hash.count(ch))
            {
                hash[ch]--;
                if(hash[ch] <= 0)
                {
                    hash.erase(ch);
                }
            }
        }
        
        return hash.empty();
    }
    
    string shortestCompletingWord(string licensePlate, vector<string>& words) {
        if(licensePlate.empty())
        {
            return "";
        }
        
        map<char,int> hash;
        for(char ch : licensePlate)
        {
            if(!isalpha(ch))
            {
                continue;
            }
            hash[tolower(ch)]++;
        }
        
        string minWord = "";
        int minLen = INT_MAX;
        for(auto& word : words)
        {
            if(isValid(word, hash) && word.size() < minLen)
            {
                minWord = word;
                minLen = word.size();
            }
        }
        
        return minWord;
    }
};