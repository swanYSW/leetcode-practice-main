class Solution {
public:
    void traverse(vector<string>& ret, string email, map<string, vector<string>>& hash, set<string>& visited)
    {
        if(visited.count(email))
        {
            return ;
        }
        
        visited.insert(email);
        ret.push_back(email);
        vector<string> vec = hash[email];
        for(int i = 0; i < vec.size(); i++)
        {
            traverse(ret, vec[i], hash, visited);
        }
    }
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        vector<vector<string>> ret;
        if(accounts.empty())
        {
            return ret;
        }
        
        int n = accounts.size();
        map<string, vector<string> > hash;
        map<string, string> nameHash;
        for(int i = 0; i < n; i++)
        {
            vector<string> acct = accounts[i];
            string name = acct[0];
            string email = acct[1];
            nameHash[email] = name;
            // CAUTION: if no edge, form self component
            for(int j = 1; j < acct.size(); j++)
            {
                hash[email].push_back(acct[j]);
                hash[acct[j]].push_back(email);
                nameHash[acct[j]] = name;
            }
        }
        
        set<string> visited;
        for(auto iter : hash)
        {
            string email = iter.first;
            if(!visited.count(email))
            {
                vector<string> vec;
                traverse(vec, email, hash, visited);
                sort(vec.begin(), vec.end());
                vec.insert(vec.begin(), nameHash[email]);
                ret.push_back(vec);
            }
        }
        
        return ret;
    }
};