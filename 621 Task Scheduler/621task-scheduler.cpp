class Solution {
public:
    // the trick is thinking per cycle instead of each task
    // Similiar Reorganize Sring
    // Time complexity is constant since maxHeap size not more than 26
    // FOLLOW UP: 
    // two way
    // Fixed order - two way
    struct cmp{
        bool operator()(int left, int right)
        {
            return left < right;
        }
    };
    int leastInterval2(vector<char>& tasks, int n) {
        if(tasks.empty())
        {
            return 0;
        }
        
        int m = tasks.size();
        map<char,int> hash;
        for(int i = 0; i < m; i++)
        {
            hash[tasks[i]]++;
        }
        
        priority_queue<int, vector<int>, cmp> maxHeap;
        for(auto& iter : hash)
        {
            maxHeap.push(iter.second);
        }
        
        int cycle = n + 1;
        int total = 0;
        while(!maxHeap.empty())
        {
            vector<int> tem;
            for(int i = 0; i < cycle; i++)
            {
                if(!maxHeap.empty())
                {
                    int top = maxHeap.top();
                    maxHeap.pop();
                    tem.push_back(top);
                }
            }
            
            int count = tem.size();
            for(int num : tem)
            {
                if(num - 1 > 0)
                {
                    maxHeap.push(num-1);
                }
            }

            // Do not include idle in last cycle
            total += maxHeap.empty() ? count : cycle;
        }
        
        return total;
    }
    
    int leastInterval(vector<char>& tasks, int n) {
        if(tasks.empty())
        {
            return 0;
        }

        map<char,int> hash;
        int maxFreq = 0;
        for(char task : tasks)
        {
            hash[task]++;
            maxFreq = max(maxFreq, hash[task]);
        }

        int maxTask = 0;
        for(auto& item : hash)
        {
            if(item.second == maxFreq)
            {
                maxTask++;
            }
        }

        int cycle = n + 1;
        int candidate = cycle * (maxFreq - 1) + maxTask;
        // CAUTION: there could be multiple tasks that cannot fit in the cycle which makes cycle constraint useless
        // the algo is based on assumption tasks can fit in cycle
        // task种类数量 >> cooldown or cooldown >> task的种类数量
        return max((int)tasks.size(), candidate);
    }
};