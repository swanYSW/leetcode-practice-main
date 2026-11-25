class Solution {
public:
    string convert(int num)
    {
        stringstream ss;
        ss << num;
        return ss.str();
    }
    string getHint(string secret, string guess) {
        if(secret.empty() || guess.empty())
        {
            return "";
        }
        
        int m = secret.size();
        int n = guess.size();
        if(m != n)
        {
            return "";
        }
        
        set<int> cache;
        map<int,int> hash;
        for(int i = 0; i < n; i++)
        {
            if(secret[i] == guess[i])
            {
                cache.insert(i);
            }
            else
            {
                hash[secret[i]]++;
            }
        }
        
        int a = cache.size();
        int b = 0;
        for(int i = 0; i < n; i++)
        {
            if(!cache.count(i))
            {
                if(hash.count(guess[i]) && hash[guess[i]] > 0)
                {
                    b++;
                    hash[guess[i]]--;
                }
            }
        }
        return convert(a) + "A" + convert(b) + "B";
    }
};