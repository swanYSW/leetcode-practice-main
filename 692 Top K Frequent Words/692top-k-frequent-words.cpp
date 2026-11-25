    typedef pair<int,string> Pair;
    struct cmp {
      bool operator()(const Pair& left, const Pair& right)
      {
          if(left.first == right.first)
          {
              return left.second < right.second;
          }
          return left.first > right.first;
      }
    };
class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        vector<string> ret;
        if(words.empty())
        {
            return ret;
        }
        
        int n = words.size();
        map<string, int> hash;
        for(int i = 0; i < n; i++)
        {
            hash[words[i]]++;
        }
        
        priority_queue<Pair,vector<Pair>,cmp> minHeap;
        auto iter = hash.begin();
        for(int i = 0; i < k; i++)
        {
            minHeap.push(Pair(iter->second,iter->first));
            iter++;
        }
        
        for(; iter != hash.end(); iter++)
        {
            Pair top = minHeap.top();
            int val = top.first;
            if(iter->second > val)
            {
                minHeap.pop();
                minHeap.push(Pair(iter->second, iter->first));
            }
        }
        
        while(!minHeap.empty())
        {
            Pair top = minHeap.top();
            minHeap.pop();
            ret.insert(ret.begin(), top.second);
        }        
        return ret;
    }
};