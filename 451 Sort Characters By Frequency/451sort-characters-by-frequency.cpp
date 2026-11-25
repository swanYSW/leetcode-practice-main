class Solution {
public:
    string frequencySort(string s) {
        if(s.empty())
        {
            return "";
        }
        
        string ret = "";
        int n = s.size();
        map<char,int> hash;
        for(int i = 0; i < n; i++)
        {
            hash[s[i]]++;
        }
        
        vector<string> vec(n+1, "");
        for(auto& iter : hash)
        {
            int count = iter.second;
            string tem = string(count,iter.first);
            vec[count] += tem;
        }
        
        for(int i = n; i > 0; i--)
        {
            if(vec[i] != "")
            {
                ret += vec[i];
            }
        }
        
        return ret;
    }
};