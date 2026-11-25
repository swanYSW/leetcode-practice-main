class Solution {
public:
    vector<int> convert(string str)
    {
        vector<int> vec(26,0);
        for(char ch : str)
        {
            vec[ch - 'a']++;
        }
        
        return vec;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ret;
        if(strs.empty())
        {
            return ret;
        }
        
        int n = strs.size();
        map<vector<int>, vector<string>> hash;
        for(string str : strs)
        {
            vector<int> vec = convert(str);
            hash[vec].push_back(str);
        }
        
        for(auto iter : hash)
        {
            ret.push_back(iter.second);
        }
        return ret;
    }
};