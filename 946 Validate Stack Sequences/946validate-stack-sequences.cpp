class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& poped)
    {
        if(pushed.empty() && poped.empty())
        {
            return true;
        }

        int m = pushed.size();
        int n = poped.size();
        if(m != n)
        {
            return false;
        }

        stack<int> sta;
        int j = 0;
        for(int num : pushed)
        {
            sta.push(num);
            while(!sta.empty() && poped[j] == sta.top())
            {
                sta.pop();
                j++;
            }
        }

        return sta.empty();
    }
};