class Solution {
public:
    int maxDistToClosest2(vector<int>& seats) {
        if(seats.empty())
        {
            return 0;
        }

        int n = seats.size();
        vector<int> vec(n);
        int piv = -1;
        for(int i = 0; i < n; i++)
        {
            if(seats[i] == 1)
            {
                piv = i;
            }
            int val = piv == -1 ? INT_MAX : abs(i - piv);
            vec[i] = val;
        }
        piv = -1;
        for(int i = n-1; i >= 0; i--)
        {
            if(seats[i] == 1)
            {
                piv = i;
            }
            int val = piv == -1 ? INT_MAX : abs(i - piv);
            vec[i] = min(vec[i], val);
        }
        int maxVal = INT_MIN;
        for(int i = 0; i < n; i++)
        {
            maxVal = max(maxVal, vec[i]);
        }

        return maxVal;
    }

    // compute the gap between 1s and get the middle, no extra space
    int maxDistToClosest(vector<int>& seats) {
        if(seats.empty())
        {
            return 0;
        }

        int last = -1;
        int n = seats.size();
        int maxVal = 0;
        for(int i = 0; i < n; i++)
        {
            if(seats[i] == 1)
            {
                if(last == -1)
                {
                    // Case 1: Leading zeros [0, 0, 0, 1]
                    maxVal = i;
                }
                else
                {
                    // Case 2: Zeros between two people [1, 0, 0, 1]
                    maxVal = max(maxVal, (i - last) / 2);
                }
                last = i;
            }    
        }
        // Case 3: Trailing zeros [1, 0, 0, 0]
        maxVal = max(maxVal, n - 1 - last);
        return maxVal;
    }
};

