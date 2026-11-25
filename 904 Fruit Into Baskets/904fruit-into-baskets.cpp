class Solution {
public:
    int totalFruit(vector<int>& tree) {
        if(tree.empty())
        {
            return 0;
        }
        
        int n = tree.size();
        int start = 0;
        map<int,int> hash;
        int count = 0;
        int maxVal = 0;
        for(int end = 0; end < n; end++)
        {
            int num = tree[end];
            hash[num]++;
            if(hash[num] == 1)
            {
                count++;
            }
            while(count > 2)
            {
                int tem = tree[start];
                hash[tem]--;
                if(hash[tem] == 0)
                {
                    count--;
                }
                start++;
            }
            maxVal = max(maxVal, end-start+1);
        }
        
        return maxVal;
    }
};