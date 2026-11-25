class Solution {
public:
    int getSumRange(vector<int>& sum, int i, int j)
    {
        int prev = i-1 < 0 ? 0 : sum[i-1];
        return sum[j] - prev;
    }

    vector<int> maxSumOfThreeSubarrays(vector<int>& nums, int k) 
    {
        vector<int> ret;
        if(nums.empty())
        {
            return ret;
        }

        int n = nums.size();
        vector<int> sum(n);
        sum[0] = nums[0];
        for(int i = 1; i < n; i++)
        {
            sum[i] = sum[i-1] + nums[i];
        }

        // start index of max k-size array until i
        vector<int> left(n, 0);
        int maxSum = getSumRange(sum, 0, k-1);
        int maxStart = 0;
        for(int i = k; i < n; i++)
        {
            int rangeSum = getSumRange(sum, i-k+1,i);
            if(rangeSum > maxSum)
            {
                maxSum = rangeSum;
                maxStart = i-k+1;
            }
            left[i] = maxStart;
        }

        vector<int> right(n, n-1);
        maxSum = getSumRange(sum, n-k, n-1);
        maxStart = n-1;
        for(int i = n-k-1; i >= 0; i--)
        {
            int rangeSum = getSumRange(sum, i, i+k-1);
            if(rangeSum > maxSum)
            {
                maxSum = rangeSum;
                maxStart = i+k-1;
            }
            right[i] = maxStart;
        }

        int maxVal = 0;
        for(int mid = k; mid <= n - 2 * k; mid++)
        {
            int midCandidate = getSumRange(sum, mid, mid+k-1);
            int maxLeftStart = left[mid-1];
            int leftCandidate = getSumRange(sum, maxLeftStart, maxLeftStart+k-1);
            int maxRightStart = right[mid+k];
            int rightCandidate = getSumRange(sum, maxRightStart-k+1, maxRightStart);
            int total = midCandidate + leftCandidate + rightCandidate;
            if(total > maxVal)
            {
                maxVal = total;
                ret = {maxLeftStart, mid, maxRightStart-k+1};
            }
        }

        return ret;
    }
};