class Solution {
public:
    vector<int> constructArray(int n, int k) {
        vector<int> vec;
        int left = 1;
        int right = n;
        for(int i = 0; i < k; i++)
        {
            if(i % 2 == 0)
            {
                vec.push_back(left);
                left++;
            }
            else
            {
                vec.push_back(right);
                right--;
            }
        }

        if(k % 2 == 0)
        {
            for(int i = right; i >= left; i--)
            {
                vec.push_back(i);
            }
        }
        else
        {
            for(int i = left; i <= right; i++)
            {
                vec.push_back(i);
            } 
        }

        return vec;
    }
};