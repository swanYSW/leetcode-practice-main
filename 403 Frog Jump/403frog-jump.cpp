typedef pair<int,int> Pair;
class Solution {
public:
    bool canReachEnd(vector<int>& stones, int pos, int step, map<Pair, bool>& cache, map<int,int>& hash)
    {
        int n = stones.size();
        if(pos == n-1)
        {
            return true;
        }
        
        if(cache.count(Pair(pos, step)))
        {
            return cache[Pair(pos,step)];
        }
        
        int current = stones[pos];
        bool canReach = false;
        for(int candidate = step-1; candidate <= step+1; candidate++)
        {
            if(candidate > 0 && hash.count(current + candidate))
            {
                int idx = hash[current+candidate];
                if(canReachEnd(stones, idx, candidate, cache, hash))
                {
                    canReach = true;
                    break;
                }
            }
        }
        cache[Pair(pos, step)] = canReach;
        return canReach;
    }
    
    bool canCross(vector<int>& stones) {
        if(stones.empty())
        {
            return true;
        }
        
        int n = stones.size();
        map<pair<int,int>, bool> cache;
        map<int,int> hash;
        for(int i = 0; i < n; i++)
        {
            hash[stones[i]] = i;
        }
        return canReachEnd(stones, 0, 0, cache, hash);
        
    }
};