class Solution {
public:
    // ret will be auto assigned because rand() % 1 == 0 always true\
    // FOLLOW UP: do preprocessing to pick in O(1) hashmap
    /*1. reservoir sampling: n个数里面随机选k个数,要求概率相等。
    2. 变种:给一一个vector,求最大元素的index。如果有多个最大元素,
    均匀地随机返回任意一一个index。比比如:[1, 2, 3, 3],随机返回2,3,
    每个的概率是50%。解法:扫 一遍记录最大值和index,返回的时候用随机
    数rand()一一下(只记录最大值的所有index即可) */
    vector<int> vec;
    Solution(vector<int> nums) {
        vec = nums;
    }
    
    int pick(int target) {
        int count = 0;
        int ret = 0;
        for(int i = 0; i < vec.size(); i++)
        {
            if(vec[i] == target)
            {
                count++;
                if(rand() % count == 0)
                {
                    ret = i;
                }
            }
        }
        return ret;
    }
    vector<int> pick2(vector<int>& vec, int k)
    {
        int n = vec.size();
        vector<int> ret(k);
        for(int i = 0; i < k; i++)
        {
            ret[i] = vec[i];
        }

        for(int i = k; i < n; i++)
        {
            int idx = rand() % (i+1);
            if(idx < k)
            {
                ret[idx] = vec[i];
            }
        }

        return ret;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution obj = new Solution(nums);
 * int param_1 = obj.pick(target);
 */
 