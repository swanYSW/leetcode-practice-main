class Solution {
public:
    // case when current is int_max or same element as first, second
    int thirdMax(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        long first = LONG_MIN;
        long second = LONG_MIN;
        long third = LONG_MIN;
        for(int i = 0; i < n; i++)
        {
            int current = nums[i];
            if(current == first || current == second)
            {
                continue;
            }
            if(current > first)
            {
                third = second;
                second = first;
                first = current;
            }
            else if(current > second)
            {
                third = second;
                second = current;
            }
            else if(current > third)
            {
                third = current;
            }
        }
        
        return third == LONG_MIN ? max(third, max(first,second)) : third;
    }
};
