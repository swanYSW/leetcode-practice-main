class Solution {
public:
    // rolling backward need to plus 10
    vector<string> getNext(string str, set<string>& dead)
    {
        vector<string> ret;
        for(int i = 0; i < str.size(); i++)
        {
            string tem = str;
            int digit = tem[i] - '0';
            tem[i] = (digit + 1) % 10 + '0';
            if(!dead.count(tem))
            {
                ret.push_back(tem);
            }
            tem[i] = (digit - 1 + 10) % 10 + '0';
            if(!dead.count(tem))
            {
                ret.push_back(tem);
            }
        }
        
        return ret;
    }
    int openLock(vector<string>& deadends, string target) {
        set<string> dead(deadends.begin(), deadends.end());
        set<string> hash;
        queue<string> que;
        string start = "0000";
        if(dead.count(start))
        {
            return -1;
        }
        que.push(start);
        hash.insert(start);
        int level = 0;
        while(!que.empty())
        {
            int n = que.size();
            for(int i = 0; i < n; i++)
            {
                string top = que.front();
                que.pop();
                if(top == target)
                {
                    return level;
                }
                
                vector<string> vec = getNext(top, dead);
                for(string str : vec)
                {
                    if(!hash.count(str))
                    {
                        hash.insert(str);
                        que.push(str);
                    }
                }
            }
            level++;
        }
        
        return -1;
    }
};