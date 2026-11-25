class Solution {
public:
    bool isSubseq(string str, map<char, vector<int>>& hash)
    {
        int prev = -1;
        for(int i = 0; i < str.size(); i++)
        {
            if(!hash.count(str[i]))
            {
                return false;
            }
            
            vector<int> vec = hash[str[i]];
            vector<int>::iterator iter = upper_bound(vec.begin(), vec.end(), prev);
            if(iter == vec.end())
            {
                return false;
            }
            prev = *iter;
        }
        
        return true;
    }
    int numMatchingSubseq(string S, vector<string>& words) {
        if(words.empty())
        {
            return 0;
        }
        
        int total = 0;
        map<char, vector<int>> hash;
        for(int i = 0; i < S.size(); i++)
        {
            hash[S[i]].push_back(i);
        }
        
        for(string word : words)
        {
            if(isSubseq(word, hash))
            {
                total++;
            }
        }
        
        return total;
    }
};