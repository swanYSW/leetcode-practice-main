class Solution {
public:
    vector<string> getNext(string str, set<string>& dict)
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
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        vector<vector<string>> ret;
        if(beginWord.empty() || endWord.empty())
        {
            return ret;
        }
        
        set<string> dict(wordList.begin(), wordList.end());
        queue<vector<string>> que;
        set<string> hash;
        que.push({beginWord});
        hash.insert(beginWord);
        bool lastLevel = false;
        while(!que.empty() && ret.empty())
        {
            int n = que.size();
            // hash is wordForAllPreviousLevel
            // we don't want to visit element from previous level, but current level ok to have duplicate element as they can form different sequence. ie. red->ted->tex, red->rex->tex
            set<string> wordForCurrentLevel;
            for(int i = 0; i < n; i++)
            {
                vector<string> top = que.front();
                que.pop();
                string str = top.back();
                if(str == endWord)
                {
                    
                    ret.push_back(top);
                    continue;
                }
                vector<string> vec = getNext(str, dict);
                for(string next : vec)
                {
                    if(!hash.count(next))
                    {
                        wordForCurrentLevel.insert(next);
                        vector<string> tem = top;
                        tem.push_back(next);
                        que.push(tem);
                    } 
                }
            }
            hash.insert(wordForCurrentLevel.begin(), wordForCurrentLevel.end());
        }
        
        return ret;
    }
};