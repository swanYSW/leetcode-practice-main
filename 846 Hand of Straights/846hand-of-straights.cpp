class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int W) {
        if(hand.empty())
        {
            return false;
        }
        
        map<int,int> hash;
        for(int num : hand)
        {
            hash[num]++;
        }
        
        for(auto& iter : hash)
        {
            int num = iter.first;
            int count = iter.second;

            if(count > 0)
            {
                for(int i = num; i < num + W; i++)
                {    
                    if(!hash.count(i) || hash[i] < count)
                    {
                        return false;
                    }
                    hash[i] -= count;
                } 
            }

        }
        
        return true;
    }
};