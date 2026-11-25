class Solution {
public:
    // FOLLOW UP: 1. print one path
    // 2. print all path
    // 3 time complexity O(26*m*n)
    // space complexity O(n) where m is len of the word, n is total number of word in dict
    // in worst case, queue contain all word in dict. each word in queue pop and process each word take 26 * m
    vector<string> getCandidates(const string& str, set<string>& dict)
    {
        vector<string> ret;
        int n = str.size();
        for(int i = 0; i < n; i++)
        {
            string tem = str;
            for(char ch = 'a'; ch <= 'z'; ch++)
            {
                if(str[i] != ch)
                {
                    tem[i] = ch;
                    if(dict.count(tem))
                    {
                        ret.push_back(tem);
                    } 
                }
            }
        }
        return ret;
    }
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        if(beginWord.empty() || endWord.empty() || wordList.empty())
        {
            return 0;
        }
        
        int n = wordList.size();
        set<string> dict(wordList.begin(),wordList.end());
        queue<string> que;
        que.push(beginWord);
        set<string> hash;
        hash.insert(beginWord);
        int level = 1;
        while(!que.empty())
        {
            int k = que.size();
            for(int i = 0; i < k; i++)
            {
                string top = que.front();
                que.pop();
                if(top == endWord)
                {
                    return level;
                }
                vector<string> candidates = getCandidates(top,dict);
                for(int j = 0; j < candidates.size(); j++)
                {
                    string candidate = candidates[j];
                    // from same level back to any existing word is not as optimal as current
                    if(!hash.count(candidate))
                    {
                        que.push(candidate);
                        // Big difference for hash filter in getCandidate() and here!!!
                        // Ok to have here since only need min length
                        // this line will eliminate case reach to same word and same level
                        hash.insert(candidate);
                    }
                }
            }
            level++;
        }
        
        return 0;
    }
};