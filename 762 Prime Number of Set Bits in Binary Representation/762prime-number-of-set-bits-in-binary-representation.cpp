class Solution {
public:
    int countOne(int num)
    {
        int cnt = 0;
        while(num)
        {
            cnt++;
            num &= (num - 1);
        }
        return cnt;
    }
    int countPrimeSetBits(int L, int R) {
        int total = 0;
        vector<int> vec = {2,3,5,7,11,13,17,19};
        set<int> hash(vec.begin(), vec.end());
        for(int i = L; i <= R; i++)
        {
            int cnt = countOne(i);
            if(hash.count(cnt))
            {
                total++;
            }
        }
        
        return total;
    }
};