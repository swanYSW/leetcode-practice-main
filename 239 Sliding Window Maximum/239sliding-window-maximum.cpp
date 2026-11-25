class Solution {
public:
    // More concise: http://www.cnblogs.com/grandyang/p/4656517.html
    // UPDATE, REMOVE, ADD pattern
    // Monotonic stack to find next right Bigger element
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> vec;
        int n = nums.size();
        deque<int> deq;
        for(int i = 0; i < n; i++)
        {
            while(!deq.empty() && nums[deq.back()] < nums[i])
            {
                deq.pop_back();
            }
            deq.push_back(i);
            if(deq.front() <= i - k)
            {
                deq.pop_front();
            }
            if(i >= k-1)
            {
                vec.push_back(nums[deq.front()]);
            }
        }
        
        return vec;
    }
};