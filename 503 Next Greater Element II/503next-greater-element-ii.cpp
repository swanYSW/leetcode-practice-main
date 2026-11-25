class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        if(nums.empty())
        {
            return vector<int>();
        }
        
        int n = nums.size();
        stack<int> sta;
        vector<int> vec(n,-1);
        for(int i = 0; i < 2*n; i++)
        {
            int tem = nums[i % n];
            while(!sta.empty() && nums[sta.top()] < tem)
            {
                vec[sta.top()] = tem;
                sta.pop();
            }
            //if(i < n)
            //{
                //sta.push(i);
            //}
            sta.push(i % n);
        }
        
        return vec;
    }
};