class Solution {
public:
    vector<int> traverse(vector<int>& vec, int k, int x, int i, int j)
    {
        int n = vec.size();
        while(k-- > 0)
        {
            int val1 = i >= 0 ? abs(vec[i] - x) : INT_MAX;
            int val2 = j < n ? abs(vec[j] - x) : INT_MAX;
            if(val1 < val2)
            {
                i--;
            }
            else if(val1 > val2)
            {
                j++;
            }
            else
            {
                i--;
            }
        }
        
        i++;
        j--;
        return vector<int>(vec.begin()+i, vec.begin()+j+1);
    }
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        vector<int> ret;
        if (arr.empty())
        {
            return ret;
        }

        int n = arr.size();
        vector<int>::iterator iter = lower_bound(arr.begin(), arr.end(), x);
        if (iter == arr.end())
        {
            return traverse(arr, k, x, n-2, n-1);
        }

        int idx = iter - arr.begin();
        return traverse(arr, k, x, idx-1, idx);
    }
};