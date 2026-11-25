class Solution {
public:
    vector<int> vec;
    Solution(vector<int> nums) {
        this->vec = nums;
    }
    
    /** Resets the array to its original configuration and return it. */
    vector<int> reset() {
        return this->vec;
    }
    
    /** Returns a random shuffling of the array. */
    vector<int> shuffle() {
        vector<int> nums = vec;
        int n = nums.size();
        for(int i = n-1; i >= 1; i--)
        {
            int j = rand() % (i+1);
            int tem = nums[i];
            nums[i] = nums[j];
            nums[j] = tem;
        }
        
        return nums;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution obj = new Solution(nums);
 * vector<int> param_1 = obj.reset();
 * vector<int> param_2 = obj.shuffle();
 */