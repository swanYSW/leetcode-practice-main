class Solution {
public:
    // think of 1, 3, 5, 7, 9, with 11 incoming 
    // 11 causes (7,9,11) to be three and same applies to (5,7,9,11)...etc
    // also adds new weak array (9,11)
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n = nums.size();
        vector<map<long,long>> hash(n);
        int ret = 0;
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < i; j++)
            {
                long diff = (long)nums[i] - nums[j];
                int countAtJ = hash[j].count(diff) ? hash[j][diff] : 0;
                ret += countAtJ;
                hash[i][diff] += countAtJ + 1;
            }
        }
        return ret;
    }
};