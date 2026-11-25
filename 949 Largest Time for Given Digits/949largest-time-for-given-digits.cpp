class Solution {
public:
    bool isValid(vector<int>& vec)
    {
        int hour = vec[0] * 10 + vec[1];
        int min = vec[2] * 10 + vec[3];
        return hour >= 0 && hour < 24 && min >= 0 && min < 60;
    }

    string largestTimeFromDigits(vector<int>& A) {
        if(A.empty())
        {
            return "";
        }

        sort(A.rbegin(), A.rend());

        while(!isValid(A))
         {
            bool succeed = prev_permutation(A.begin(), A.end());
            if(!succeed)
            {
                return "";
            }
         };

        string hour = to_string(A[0]) + to_string(A[1]);
        string min = to_string(A[2]) + to_string(A[3]);
        return hour + ":" + min;
    }
};