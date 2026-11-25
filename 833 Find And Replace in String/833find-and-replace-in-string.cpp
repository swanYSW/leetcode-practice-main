    bool isMore(const pair<int,int>& left, const pair<int,int>& right)
    {
        return left.first > right.first;
    }
class Solution {
public:
    string findReplaceString(string S, vector<int>& indexes, vector<string>& sources, vector<string>& targets) {
        if(S.empty())
        {
            return "";
        }
        
        int n = S.size();
        int len = indexes.size();
        vector<pair<int,int>> vec(len);
        for(int i = 0; i < len; i++)
        {
            vec.push_back(make_pair(indexes[i],i));
        }
        
        sort(vec.begin(),vec.end(), isMore);
        for(auto& item : vec)
        {
            int idx = item.first;
            string source = sources[item.second];
            string target = targets[item.second];
            int sourceLen = source.size();
            if(S.substr(idx, sourceLen) == source)
            {
                S = S.substr(0,idx) + target + S.substr(idx+sourceLen);
            }
        }
        
        return S;
    }
};