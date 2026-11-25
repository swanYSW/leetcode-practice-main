class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& findNums, vector<int>& nums) {
        vector<int> ret;
        if (findNums.empty() || nums.empty())
        {
            return ret;
        }
        
        int m = findNums.size();
        int n = nums.size();
        map<int,int> hash;
        stack<int> sta;
        for(int i = 0; i < n; i++)
        {
            int tem = nums[i];
            while(!sta.empty() && sta.top() < tem)
            {
                hash[sta.top()] = tem;
                sta.pop();
            }
            sta.push(tem);
        }
        
        for(int i = 0; i < m; i++)
        {
            if(hash.count(findNums[i]))
            {
                ret.push_back(hash[findNums[i]]);
            }
            else
            {
                ret.push_back(-1);
            }
        }
        
        return ret; 
    }
};