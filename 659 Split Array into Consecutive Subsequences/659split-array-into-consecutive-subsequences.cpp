class Solution {
public:
    bool isPossible(vector<int>& nums) {
        if(nums.empty())
        {
            return false;
        }
        
        int n = nums.size();
        map<int,int> frequency;
        map<int,int> tail;
        for(int num : nums)
        {
            frequency[num]++;
        }
        
        for(int num : nums)
        {
            if(frequency[num] == 0)
            {
                continue;
            }
            
            if(tail[num-1] > 0)
            {
                tail[num-1]--;
                tail[num]++;
                frequency[num]--;
            }
            else if(frequency[num+1] > 0 && frequency[num+2] > 0)
            {
                frequency[num]--;
                frequency[num+1]--;
                frequency[num+2]--;
                tail[num+2]++;
            }
            else
            {
                return false;
            }
        }
        
        return true;
    }
};