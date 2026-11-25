class Solution {
public:
    // Time complexity O(30 * N)
    int subarrayBitwiseORs(vector<int>& A) {
        if(A.empty())
        {
            return 0;
        }
        
        int n = A.size();
        set<int> total, prev, current;
        for(int num : A)
        {
            current = {num};
            // time complexity bounded by set which is no more than 30
            for(int val : prev)
            {
                current.insert(val | num);
            }
            
            total.insert(current.begin(), current.end());
            prev = current;
        }
        
        return total.size();
    }
};