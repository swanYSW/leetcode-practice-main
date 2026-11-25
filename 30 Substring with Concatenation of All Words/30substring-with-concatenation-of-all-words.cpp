class Solution {
public:
    vector<int> findSubstringWithOffset(string s, vector<string>& words, int offset, int len, map<string, int>& hash)
    {
        vector<int> ret;
        int n = s.size();
        int m = words.size();
        int hit = 0;
        int start = 0;
        int maxBlock = (n - offset) / len;
        for(int end = 0; end < maxBlock; end++)
        {
            string endStr = s.substr(end*len+offset, len);
            hash[endStr]--;
            if(hash[endStr] >= 0)
            {
                hit++;
            }
            if(end - m >= start)
            {
                string startStr = s.substr(start*len+offset, len);
                hash[startStr]++;
                if(hash[startStr] > 0)
                {
                    hit--;
                }
                start++;
            }
            if(hit == m)
            {
                ret.push_back(start*len+offset);
            }
        }
        return ret;
    }

    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> ret;
        map<string, int> hash;
        for(string word : words)
        {
            hash[word]++;
        }

        int len = words[0].size();
        for(int offset = 0; offset < len; offset++)
        {
            map<string,int> tem = hash;
            vector<int> vec = findSubstringWithOffset(s, words, offset, len, tem);
            ret.insert(ret.end(), vec.begin(), vec.end());
        }
        
        return ret;
    }
};