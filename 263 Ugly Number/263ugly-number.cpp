class Solution {
public:
    bool isUgly(int num) {
        if(num <= 0)
        {
            return false;
        }
        
        vector<int> vec = {2,3,5};
        while(num != 1)
        {
            int i = 0;
            for(; i < vec.size(); i++)
            {
                if(num % vec[i] == 0)
                {
                    num /= vec[i];
                    break;
                }
            }
            if(i == vec.size())
            {
                return false;
            }
        }
        
        return true;
    }
};