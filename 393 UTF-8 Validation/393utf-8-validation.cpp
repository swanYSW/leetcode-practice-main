class Solution {
public:
    bool validUtf8(vector<int>& data) {
        if(data.empty())
        {
            return false;
        }
        
        int n = data.size();
        int count = 0;
        for(int i = 0; i < n; i++)
        {
            int current = data[i];
            if(count > 0)
            {
                if(current >> 6 != 2)
                {
                    return false;
                }
                count--;
            }
            else if(count == 0)
            {
                if(current >> 5 == 6)
                {
                    count = 1;
                }
                else if(current >> 4 == 14)
                {
                    count = 2;
                }
                else if(current >> 3 == 30)
                {
                    count = 3;
                }
                else if(current >> 7 == 0)
                {
                    count = 0;
                }
                else 
                {
                    return false;
                }
            }
        }
        
        return count == 0;
    }
};