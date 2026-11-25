// Given distance in between, build the pole and binary search fall in which range
class Solution {
public:
    vector<int> vec;
    int len;
    Solution(vector<int> w) {
        int n = w.size();
        len = n;
        vec = vector<int>(n);
        vec[0] = w[0];
        for(int i = 1; i < n; i++)
        {
            vec[i] = vec[i-1] + w[i];
        }
    }
    
    int pickIndex() {
        int idx = rand() % vec[len-1];
        vector<int>::iterator iter = upper_bound(vec.begin(), vec.end(), idx);
        return iter - vec.begin();
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution obj = new Solution(w);
 * int param_1 = obj.pickIndex();
 */