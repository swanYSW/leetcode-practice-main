
class Solution {
    // similar Partition Equal Subset Sum, same as Matchsticks to Square
    // optimization sort reverse order so add bigger element first and converge faster
public:
    bool isValid(vector<int>& vec, int target)
    {
        for(int i = 0; i < vec.size(); i++)
        {
            if(vec[i] != target)
            {
                return false;
            }
        }
        return true;
    }
    bool traverse(vector<int>& nums, int pos, vector<int>& vec, int n, int k, int target)
    {
        if(pos == n)
        {
            return isValid(vec, target);
        }
        for(int i = 0; i < k; i++)
        {
            if(vec[i] + nums[pos] > target)
            {
                continue;
            }
            vec[i] += nums[pos];
            if(traverse(nums,pos+1,vec,n,k,target))
            {
                return true;
            }
            vec[i] -= nums[pos];
        }
        return false;
    }
    
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        if(nums.empty())
        {
            return false;
        }
        
        int n = nums.size();
        sort(nums.rbegin(),nums.rend());
        int total = accumulate(nums.begin(),nums.end(),0);
        if(total % k == 0)
        {
            vector<int> vec(k,0);
            return traverse(nums, 0, vec, n, k, total / k);
        }
        else
        {
            return false;
        }
    }
};