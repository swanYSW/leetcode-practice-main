class Solution {
public:
    string predictPartyVictory(string senate) {
        if(senate.empty())
        {
            return "";
        }
        
        int n = senate.size();
        queue<int> que1;
        queue<int> que2;
        for(int i = 0; i < n; i++)
        {
            if(senate[i] == 'R')
            {
                que1.push(i);
            }
            else
            {
                que2.push(i);
            }
        }
        
        while(!que1.empty() && !que2.empty())
        {
            int val1 = que1.front();
            int val2 = que2.front();
            que1.pop();
            que2.pop();
            if(val1 < val2)
            {
                que1.push(val1 + n);
            }
            else
            {
                que2.push(val2 + n);
            }
        }
        
        return que1.empty() ? "Dire" : "Radiant";
    }
};