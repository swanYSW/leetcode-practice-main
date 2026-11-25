class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        if(temperatures.empty())
        {
            return vector<int>();
        }
        
        int n = temperatures.size();
        vector<int> vec(n, 0);
        stack<int> sta;
        for(int i = 0; i < n; i++)
        {
            while(!sta.empty() && temperatures[sta.top()] < temperatures[i])
            {
                int idx = sta.top();
                sta.pop();
                vec[idx] = i - idx;
            }
            
            sta.push(i);
        }
        
        return vec;
    }
};