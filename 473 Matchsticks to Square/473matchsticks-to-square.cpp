class Solution {
public:
    // similar Partition Equal Subset Sum, same as Matchsticks to Square
    bool traverse(vector<int>& nums, int pos, vector<int>& vec, int target)
    {
        if(pos == nums.size())
        {
            return vec[0] == target && vec[1] == target && vec[2] == target;
        }
        int tem = nums[pos];
        for(int j = 0; j < 4; j++)
        {
            if(vec[j] + tem > target)
            {
                continue;
            }
            vec[j] += tem;
            if(traverse(nums,pos+1,vec,target))
            {
                return true;
            }
            vec[j] -= tem;
        }
        return false;
    }
    bool makesquare(vector<int>& nums) {
        if(nums.empty())
        {
            return false;
        }
        
        vector<int> vec(4,0);
        int total = 0;
        for(int i = 0; i < nums.size(); i++)
        {
            total += nums[i];
        }
        if(total % 4 != 0)
        {
            return false;
        }
        return traverse(nums,0,vec, total / 4);
    }
};
