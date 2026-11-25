class Solution {
public:
    // FOLLOW UP: time complexity O(n!)
    // DFS?
    // 301简化版:只用返回一个结果就好: stack and two scan
    bool isValid(string str)
    {
        int total = 0;
        for(char ch : str)
        {
            if(ch == '(')
            {
                total++;
            }
            else if(ch == ')') 
            {
                total--;
            }
            else
            {
                continue;
            }
            
            if(total < 0)
            {
                return false;
            }
        }
        
        return total == 0;
    }
    
    vector<string> getNext(string str)
    {
        vector<string> ret;
        for(int i = 0; i < str.size(); i++)
        {
            if(str[i] != '(' && str[i] != ')')
            {
                continue;
            }
            string candidate = str.substr(0,i) + str.substr(i+1);
            ret.push_back(candidate);
        }
        
        return ret;
    }
    vector<string> removeInvalidParentheses(string s) {
        vector<string> ret;
        if(s.empty())
        {
            return {""};
        }
        
        int n = s.size();
        set<string> hash;
        queue<string> que;
        que.push(s);
        hash.insert(s);
        while(!que.empty() && ret.empty())
        {
            int len = que.size();
            for(int i = 0; i < len; i++)
            {
                string top = que.front();
                que.pop();
                // if valid, finish exploring current level
                if(isValid(top))
                {
                    ret.push_back(top);
                    continue;
                }
                
                // if invalid, get next by remove for all possibility
                vector<string> next = getNext(top);
                for(string str : next)
                {
                    // CAUTION: do not use visited to cache since we don't want the duplicate
                    // ())() can cause duplicate 
                    if(!hash.count(str))
                    {
                        hash.insert(str);
                        que.push(str);
                    }
                }
            }
        }
        
        return ret;
    }
};