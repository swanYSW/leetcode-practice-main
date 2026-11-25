class Solution {
public:
    // note location of hash is tricky. If result cannot has duplicate elements, pass hash; If cannot duplicate in one candidate search iteration, hash all candidate for the iteration.
    // can't do while(i+1 < n && nums[i] == nums[i+1]) because not sorted
    // two way: set to skip traverse or set for final
    void traverse(vector<vector<int>>& ret, vector<int>& nums, vector<int>& vec, int prev, int n)
    {
        if(vec.size() >= 2)
        {
            ret.push_back(vec);
        }
        
        set<int> hash;
        for(int i = prev+1; i < n; i++)
        {
            if(vec.empty() || vec.back() <= nums[i])
            {
                if(hash.count(nums[i]))
                {
                    continue;
                }
                
                hash.insert(nums[i]);
                vec.push_back(nums[i]);
                traverse(ret, nums, vec, i, n);
                vec.pop_back();
            }
        }
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        vector<vector<int> > ret;
        if(nums.empty())
        {
            return vector<vector<int>>();
        }
        
        int n = nums.size();
        vector<int> vec;
        traverse(ret, nums, vec, -1, n);
        return ret;
    }
};