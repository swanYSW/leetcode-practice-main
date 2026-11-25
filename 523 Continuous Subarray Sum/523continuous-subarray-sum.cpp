class Solution {
public:
    // [0, 0], 100 -> true
    // [0, 0], 0 -> true
    // [1,5], -6 -> true;
    // 0 mod anything is 0, anything mod 0 is error
    // O(N) time, when k is zero use O(N) space otherwise O(k) space
    // SAME Subarray Sums Divisible by K
    bool checkSubarraySum(vector<int>& nums, int k) {
        if(nums.empty())
        {
            return false;
        }

        int n = nums.size();      
        int total = 0;
        map<int,int> hash;
        hash.insert(make_pair(0,-1));
        for(int i = 0; i < n; i++)
        {
            total += nums[i];
            int val = (k == 0 ? total : total % k);
            if(hash.count(val))
            {
                int pos = hash[val];
                if(i-pos >= 2)
                {
                    return true;
                }
            }
            else
            {
                hash.insert(make_pair(val,i));
            }
        }
        return false;
    }
};