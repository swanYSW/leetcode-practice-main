class Solution {
public:
    vector<string> getNext(string str, set<string>& dict)
    {
        vector<string> ret;
        string pattern = "ACGT";
        for(int i = 0; i < str.size(); i++)
        {
            string tem = str;
            for(char ch : pattern)
            {
                if(ch != str[i])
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
    // Same as word ladder
    int minMutation(string start, string end, vector<string>& bank) {
        if(start.empty() || end.empty())
        {
            return 0;
        }
        
        set<string> dict(bank.begin(), bank.end());
        int level = 0;
        queue<string> que;
        set<string> hash;
        que.push(start);
        hash.insert(start);
        while(!que.empty())
        {
            int n = que.size();
            for(int i = 0; i < n; i++)
            {
                string top = que.front();
                que.pop();
                if(top == end)
                {
                    return level;
                }
                vector<string> tem = getNext(top, dict);
                for(string next : tem)
                {
                    if(!hash.count(next))
                    {
                        que.push(next);
                        hash.insert(next);
                    }
                }
            }
            level++;
        }
        
        return -1;
    }
};