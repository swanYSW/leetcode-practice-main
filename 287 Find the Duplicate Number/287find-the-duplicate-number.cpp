class Solution {
public:
    // two way to do: 
    // 1. happy number, find cycle in linked list
    // 2. pigeon hole
    int findDuplicate(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
    
        int n = nums.size();
        int slow = 0;
        int fast = 0;
        while(1)
        {
            slow = nums[slow];
            fast = nums[fast];
            fast = nums[fast];
            if(slow == fast)
            {
                break;
            }
        }
        
        slow = 0;
        while(slow != fast)
        {
            slow = nums[slow];
            fast = nums[fast];
        }
        
        return slow;
    }
};