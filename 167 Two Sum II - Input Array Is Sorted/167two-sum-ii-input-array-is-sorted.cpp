class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> ret(2,-1);
        if (numbers.empty())
        {
            return ret;
        }
        
        int n = numbers.size();
        int i = 0;
        int j = n-1;
        while(i < j)
        {
            int total = numbers[i] + numbers[j];
            if(total == target)
            {
                ret[0] = i+1;
                ret[1] = j+1;
                return ret;
            }
            else if (total > target)
            {
                j--;
            }
            else
            {
                i++;
            }
        }
        
        return ret;
    }
};