class Solution {
public:
    int gcd(int a, int b)
    {
        if(b == 0)
        {
            return a;
        }

        return gcd(b, a % b);
    }
    bool hasGroupsSizeX(vector<int>& deck) {
        if(deck.empty())
        {
            return false;
        }
        
        map<int,int> hash;
        for(int num : deck)
        {
            hash[num]++;
        }

        int num = 0;
        for(auto iter : hash)
        {
            num = gcd(iter.second, num);
        }

        return num > 1;
    }
};