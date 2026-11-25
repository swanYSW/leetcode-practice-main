class Solution {
public:
    vector<double> medianSlidingWindow(vector<int>& nums, int k) {
        vector<double> ret;
        int n = nums.size();
        multiset<int> maxHeap;
        multiset<int> minHeap;
        for(int i = 0; i < n; i++)
        {
            if(i-k >= 0)
            {
                int stale = nums[i-k];
                if(!maxHeap.empty() && stale <= *(--maxHeap.end()))
                {
                    maxHeap.erase(maxHeap.find(stale));
                }
                else if(!minHeap.empty() && stale >= *(minHeap.begin()))
                {
                    minHeap.erase(minHeap.find(stale));
                }
            }

            maxHeap.insert(nums[i]);
            int top = *(--maxHeap.end());
            maxHeap.erase(--maxHeap.end());
            minHeap.insert(top);
            if(minHeap.size() > maxHeap.size())
            {
                int top = *(minHeap.begin());
                minHeap.erase(minHeap.begin());
                maxHeap.insert(top);
            }

            if(i >= k-1)
            {
                int total = minHeap.size() + maxHeap.size();
                if(total % 2 == 1)
                {
                    int top = *(--maxHeap.end());
                    ret.push_back(top);
                }
                else
                {
                    double first = *(--maxHeap.end());
                    double second = *minHeap.begin();
                    ret.push_back((first + second) / 2);
                }
            }
        }
        return ret;
    }
};