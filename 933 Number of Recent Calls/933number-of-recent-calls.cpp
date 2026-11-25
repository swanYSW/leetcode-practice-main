// TWO WAY: deque and bit mod
// see Hit Counter, which allows duplicate
class RecentCounter {
public:
    deque<int> deq;
    RecentCounter() {
        
    }
    
    int ping(int t) {
        deq.push_back(t);
        while(!deq.empty() && deq.front() < t - 3000)
        {
            deq.pop_front();
        }
        
        return deq.size();
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */