class Solution {
public:
    // 1. need to aggregate to ages since equal case (16,16) first age canont request back 
    // 2. Need to start from 15 otherwise lower limit bigger than number itself
    int numFriendRequests(vector<int>& ages) {
        if(ages.empty())
        {
            return 0;
        }
        
        vector<int> vec(121, 0);
        for(int age : ages)
        {
            vec[age]++;
        }
        
        int start = 15;
        int sum = 0;
        int ret = 0;
        for(int end = 15; end <= 120; end++)
        {
            sum += vec[end];
            while(start <= 0.5 * end + 7)
            {
                sum -= vec[start];
                start++;
            }
            ret += (sum - 1) * vec[end];
        }
        
        return ret;
    }
};