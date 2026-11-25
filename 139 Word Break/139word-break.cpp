class Solution {
public:
    // FOLLOW UP: DP time complexity O(N^2)
    // DFS time complexity O(2^N) since T(n) = T(n-1) + T(n-2) + ... +T(1) which is 2T(n-1)
    // DFS with memo is O(N^2)
    // 变种题,求最小合理分割次数
   bool wordBreak(string s, vector<string>& wordDict) {
        if(s.empty())
        {
            return false;
        }

        int n = s.size();
        set<string> dict(wordDict.begin(), wordDict.end());
        vector<int> vec(n);
        vec[0] = dict.count(string(1,s[0]));
        for(int i = 1; i < n; i++)
        {
            vec[i] = dict.count(s.substr(0,i+1));
            for(int j = 0; j < i; j++)
            {
                string tem = s.substr(j+1, i-j);
                if(dict.count(tem) && vec[j])
                {
                    vec[i] = true;
                    break;
                }
            }
        }

        return vec[n-1];
    }
};