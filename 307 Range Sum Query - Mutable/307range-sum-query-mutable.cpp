
class NumArray {
public:
    NumArray(vector<int> nums)
    {
        n = nums.size();
        vec = vector<int>(2*n, 0);
        buildTree(nums);
    }

    void buildTree(vector<int>& nums)
    {
        for(int i = n; i < 2*n; i++)
        {
            this->vec[i] = nums[i-n];
        }
        
        for(int i = n-1; i >= 1; i--)
        {
            this->vec[i] = vec[2*i] + vec[2*i + 1];
        }
    }
    
    int sumRange(int i, int j)
    {
        int total = 0;
        int left = i + n;
        int right = j + n;
        while(left <= right)
        {
            if(left % 2 == 1)
            {
                total += vec[left];
                left++;
            }
            
            if(right % 2 == 0)
            {
                total += vec[right];
                right--;
            }
            
            left /= 2;
            right /= 2;
        }
        
        return total;
    }
    
    void update(int i, int val) 
    {
        int idx = i + n;
        vec[idx] = val;
        while(idx > 1)
        {
            idx /= 2;
            vec[idx] = vec[2*idx] + vec[2*idx + 1];
        }
    }
    
    
private:
    vector<int> vec;
    int n;
};
