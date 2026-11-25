class Solution {
public:
    int minDistance(string word1, string word2) {    
        int m = word1.size();
        int n = word2.size();
        vector<int> prev(n+1);
        for(int i = 0; i <= n; i++)
        {
            prev[i] = i;
        }
        
        for(int i = 1; i <= m; i++)
        {
            vector<int> current(n+1);
            current[0] = i;
            for(int j = 1; j <= n; j++)
            {
                if(word1[i-1] == word2[j-1])
                {
                    current[j] = prev[j-1];
                }
                else
                {
                    current[j] = 1 + min(prev[j-1], min(prev[j], current[j-1]));
                }
            }
            prev = current;
        }
        
        return prev[n];
    }
};