class Solution {
public:
    int firstUniqChar(string s) {
        if(s.empty())
        {
            return -1;
        }
        
        int n = s.size();
        map<char, int> freqHash;
        map<char, list<int>::iterator> hash;
        list<int> li;

        for(int i = 0; i < n; i++)
        {
            char ch = s[i];
            freqHash[ch]++;
            if(freqHash[ch] == 1)
            {
                li.push_back(i);
                hash[ch] = --li.end();
            }
            else if(freqHash[ch] == 2)
            {
                auto iter = hash[ch];
                li.erase(iter);
                //hash.erase(ch);
            }
        }
    
        return li.empty() ? -1 : li.front();
    }
};