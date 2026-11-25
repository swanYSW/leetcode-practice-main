// CAUTION: nums' length ≥ k-1
struct cmp{
    bool operator()(int left, int right)
    {
        return left > right;
    }
};
class KthLargest {
public:
    priority_queue<int, vector<int>, cmp> minHeap;
    int len;
    KthLargest(int k, vector<int> nums) {
        int n = nums.size();
        len = k;
        for(int i = 0; i < min(k,n); i++)
        {
            minHeap.push(nums[i]);
        }
        for(int i = k; i < n; i++)
        {
            if(minHeap.top() < nums[i])
            {
                minHeap.pop();
                minHeap.push(nums[i]);
            }
        }
    }
    
    int add(int val) {
        if(minHeap.size() < len)
        {
            minHeap.push(val);
        }
        else
        {
            if(minHeap.top() < val)
            {
                minHeap.pop();
                minHeap.push(val);
            }
        }
        return minHeap.top();
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest obj = new KthLargest(k, nums);
 * int param_1 = obj.add(val);
 */