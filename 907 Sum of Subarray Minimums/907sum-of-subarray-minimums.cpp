// https://leetcode.com/problems/sum-of-subarray-minimums/discuss/170750/C++JavaPython-Stack-Solution
typedef pair<int,int> Pair; // val, cnt
class Solution {
public:
    int sumSubarrayMins(vector<int>& A) {
        if(A.empty())
        {
            return 0;
        }
        
        int n = A.size();
        vector<int> left(n);
        stack<Pair> sta1;
        for(int i = 0; i < n; i++)
        {
            int count = 1;
            while(!sta1.empty() && sta1.top().first > A[i])
            {
                count += sta1.top().second;
                sta1.pop();
            }
            
            sta1.push(make_pair(A[i],count));
            left[i] = count;
        }
        
        stack<Pair> sta2;
        vector<int> right(n);
        for(int i = n-1; i >= 0; i--)
        {
            int count = 1;
            // CAUTION: Equal case need to pop either stack
            while(!sta2.empty() && sta2.top().first >= A[i])
            {
                count += sta2.top().second;
                sta2.pop();
            }
            
            sta2.push(make_pair(A[i],count));
            right[i] = count;
        }
        
        int total = 0;
        int mod = 1e9 + 7;
        for(int i = 0; i < n; i++)
        {
            total = (total + right[i] * left[i] * A[i]) % mod;
        }
        
        return total;
    }
};