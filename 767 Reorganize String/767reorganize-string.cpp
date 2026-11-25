// Time complexity O(nlog26) as heap size no more than 26
class Solution {
public:
    typedef pair<char, int> Pair;
    struct cmp {
        bool operator()(const Pair& left, const Pair& right)
        {
            return left.second < right.second;
        }
    };
    string reorganizeString(string S) {
        string ret = "";
        if(S.empty())
        {
            return ret;
        }
        
        map<char, int> hash;
        int n = S.size();
        for(char ch : S)
        {
            hash[ch]++;
        }
        priority_queue<Pair, vector<Pair>, cmp> maxHeap;
        for(auto& iter : hash)
        {
            maxHeap.push(Pair(iter.first, iter.second));
        }
        
        while(!maxHeap.empty())
        {
            if(maxHeap.size() == 1)
            {
                Pair top = maxHeap.top();
                maxHeap.pop();
                if(top.second > 1)
                {
                    return "";
                }
                
                ret += top.first;
            }
            else
            {
                Pair top1 = maxHeap.top();
                maxHeap.pop();
                Pair top2 = maxHeap.top();
                maxHeap.pop();
                ret += top1.first;
                ret += top2.first;
                if(top1.second-1 > 0)
                {
                    maxHeap.push(Pair(top1.first,top1.second - 1));
                }
                if(top2.second-1 > 0)
                {
                    maxHeap.push(Pair(top2.first,top2.second - 1));
                }
            }
        }
        
        return ret;
    }
}; 