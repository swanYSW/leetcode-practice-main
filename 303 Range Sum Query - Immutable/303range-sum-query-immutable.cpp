class NumArray {
public:
    // summation must include current item, storing left sum only will not work
    vector<int> vec;
    NumArray(vector<int> nums) {
        int n = nums.size();
        vec = vector<int>(n);
        int sum = 0;
        for(int i = 0; i < n; i++)
        {
            sum += nums[i];
            vec[i] = sum;
        }
    }
    
    int sumRange(int i, int j) {
        if(i-1 < 0)
        {
            return vec[j];
        }
        return vec[j] - vec[i-1];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray obj = new NumArray(nums);
 * int param_1 = obj.sumRange(i,j);
 */