class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        if(stones.empty())
        {
            return 0;
        }

        set<char> hash;
        for(char j : jewels)
        {
            hash.insert(j);
        }

        int count = 0;
        for(char s : stones)
        {
            if(hash.count(s))
            {
                count++;
            }
        }

        return count;
    }
};