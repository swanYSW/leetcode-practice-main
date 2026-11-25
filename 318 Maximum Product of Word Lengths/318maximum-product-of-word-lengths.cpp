class Solution {
public:
    // NOT XOR
    int convert(string word)
    {
        int num = 0;
        for(int i = 0; i < word.size(); i++)
        {
            int idx = word[i] - 'a';
            num |= (1 << idx);
        }
        
        return num;
    }
    int maxProduct(vector<string>& words) {
        if(words.empty())
        {
            return 0;
        }
        
        int n = words.size();
        vector<int> vec(n);
        for(int i = 0; i < n; i++)
        {
            vec[i] = convert(words[i]);
        }
        
        int maxVal = 0;
        for(int i = 0; i < n; i++)
        {
            for(int j = i+1; j < n; j++)
            {
                if((vec[i] & vec[j]) == 0)
                {
                    int candidate = (int)words[i].size() * (int)words[j].size();
                    maxVal = max(maxVal, candidate);
                }
            }
        }
        
        return maxVal;
    }
};