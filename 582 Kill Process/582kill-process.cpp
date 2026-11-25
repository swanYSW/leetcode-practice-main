class Solution {
public:
    void traverse(vector<int>& ret, map<int,vector<int>>& hash, vector<int>& vec)
    {
        if(vec.empty())
        {
            return ;
        }
        for(int i = 0; i < vec.size(); i++)
        {
            ret.push_back(vec[i]);
        }
        
        vector<int> tem;
        for(int i = 0; i < vec.size(); i++)
        {
            if(hash.count(vec[i]))
            {
                vector<int> pids = hash[vec[i]];
                tem.insert(tem.end(), pids.begin(), pids.end());
            }
        }        
        
        traverse(ret, hash, tem);
    }
    vector<int> killProcess(vector<int>& pid, vector<int>& ppid, int kill) {
        vector<int> ret;
        int m = pid.size();
        int n = ppid.size();
        if(m != n)
        {
            return ret;
        }
        
        map<int, vector<int>> hash;
        for(int i = 0; i < n; i++)
        {
            if(!hash.count(ppid[i]))
            {
                hash.insert(make_pair(ppid[i],vector<int>()));
            }
            hash[ppid[i]].push_back(pid[i]);
        }
        
        vector<int> vec;
        vec.push_back(kill);
        traverse(ret,hash,vec);
        return ret;
    }
};