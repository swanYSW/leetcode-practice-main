class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        if (nums.empty())
        {
            return vector<int>();
        }
        
        int n = nums.size();
        map<int,int> hash;
        for(int i = 0; i < n; i++)
        {
            int val = target - nums[i];
            if(hash.count(val))
            {
                vector<int> tem(2);
                tem[0] = i;
                tem[1] = hash[val];
                return tem;
            }
            else
            {
                hash[nums[i]] = i;
            }
        }
        
        return vector<int>();
    }
};