class Solution {
public:
    // the key is to simulate two player and cache with used card which also determine total
    bool isWin(int maxChoosableInteger, int desiredTotal, int total, int used, map<int,bool>& hash)
    {
        if(hash.count(used))
        {
            return hash[used];
        }
        
        for(int i = 1; i <= maxChoosableInteger; i++)
        {
            int mask = 1 << i;
            if((used & mask) == 0)
            {
                if(total + i >= desiredTotal || !isWin(maxChoosableInteger, desiredTotal, total + i, mask | used, hash))
                {
                    hash[used] = true;
                    return true;
                }
            }
        }
        
        hash[used] = false;
        return false;
    }
    
    bool canIWin(int maxChoosableInteger, int desiredTotal) {
        // first time pick biggest will win
        if(maxChoosableInteger >= desiredTotal)
        {
            return true;
        }
        
        // no enough numbers to reach total, no one can win
        if(maxChoosableInteger * (maxChoosableInteger + 1) / 2 < desiredTotal)
        {
            return false;
        }
        
        map<int,bool> hash;
        return isWin(maxChoosableInteger, desiredTotal, 0, 0, hash);
    }
};
