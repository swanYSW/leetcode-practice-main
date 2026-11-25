class Solution {
public:
    int calPoints(vector<string>& ops) {
        if(ops.empty())
        {
            return 0;
        }
        
        int n = ops.size();
        stack<int> sta;
        for(int i = 0; i < n; i++)
        {
            string str = ops[i];
            if(str == "C")
            {
                if(!sta.empty())
                {
                    sta.pop();
                }
            }
            else if(str == "D")
            {
                if(!sta.empty())
                {
                    int top = sta.top();
                    sta.push(2 * top);
                }
            }
            else if(str == "+")
            {
                if(sta.size() >= 2)
                {
                    int top1 = sta.top();
                    sta.pop();
                    int top2 = sta.top();
                    sta.push(top1);
                    sta.push(top1 + top2);
                }
            }
            else
            {
                sta.push(stoi(str));
            }
        }
        
        int total = 0;
        while(!sta.empty())
        {
            total += sta.top();
            sta.pop();
        }
        
        return total;
    }
};