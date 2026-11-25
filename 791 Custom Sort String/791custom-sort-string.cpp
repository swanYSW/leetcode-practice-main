class Solution {
public:
    // FOLLOW UP: can you use greedy? hashmap aggregate T
    // Alien dictionary
    string customSortString(string S, string T) {
        if(S.empty())
        {
            return T;
        }

        map<char, int> hash;
        int m = S.size();
        for(int i = 0; i < m; i++)
        {
            hash[S[i]] = i; 
        }

        vector<string> vec(m+1,"");
        for(char ch : T)
        {
            if(hash.count(ch))
            {
                int idx = hash[ch];
                vec[idx] += ch;
            }
            else
            {
                vec[m] += ch;
            }
        }

        string ret = "";
        for(int i = 0; i <= m; i++)
        {
            ret += vec[i];
        }

        return ret;
    }
};