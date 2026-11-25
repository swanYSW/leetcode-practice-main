class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        map<int,bool> hash;
        for(int num : nums)
        {
            hash[num] = true;
        }

        int maxVal = 0;
        for(auto& iter : hash)
        {
            int count = 0;
            if(!iter.second)
            {
                continue;
            }

            int candidate = iter.first;
            while(hash.count(candidate))
            {
                hash[candidate] = false;
                count++;
                candidate++;
                maxVal = max(maxVal, count);
            }
        }
        return maxVal;
    }
};