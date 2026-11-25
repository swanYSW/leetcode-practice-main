class Solution {
public:
    int getNext(vector<int>& nums, int idx)
    {
        int n = nums.size();
        int step = nums[idx];
        return (idx + step + n) % n;
    }
    bool sameDirection(vector<int>& nums, int fast)
    {
        int moveOnce = getNext(nums, fast);
        int moveTwice = getNext(nums, moveOnce);
        return nums[fast] * nums[moveOnce] > 0 && nums[fast] * nums[moveTwice] > 0;
    }
    bool circularArrayLoop(vector<int>& nums) {
        if(nums.empty())
        {
            return false;
        }
        
        int n = nums.size();
        for(int i = 0; i < n; i++)
        {
            if(nums[i] == 0)
            {
                continue;
            }
            
            int slow = i;
            int fast = i;
            // Same direction and no self cycle
            // has to be move twice not equal to move once
            while(sameDirection(nums, fast) && getNext(nums,getNext(nums,fast)) != getNext(nums,fast))
            {
                slow = getNext(nums, slow);
                fast = getNext(nums, fast);
                fast = getNext(nums, fast);
                if(fast == slow)
                {
                    return true;
                }
            }
        }
        
        return false;
    }
};