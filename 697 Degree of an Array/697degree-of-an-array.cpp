class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        map<int, vector<int>> hash;
        int degree = 0;
        for(int i = 0; i < n; i++)
        {
            hash[nums[i]].push_back(i);
            degree = max(degree, (int)hash[nums[i]].size());
        }
        
        int minLen = n;
        for(auto& iter : hash)
        {
            vector<int> vec = iter.second;
            if((int)vec.size() == degree)
            {
                int last = vec.back();
                int first = vec.front();
                minLen = min(minLen, last - first + 1);
            }
        }
        
        return minLen;
    }
};