// Variation of Daily Temperature
class StockSpanner {
public:
    stack<pair<int,int>> sta;
    StockSpanner() {
        
    }
    
    int next(int price) {
        int aggregateLess = 1;
        while(!sta.empty() && sta.top().first <= price)
        {
            pair<int,int> top = sta.top();
            sta.pop();
            aggregateLess += top.second;
        }
        sta.push(make_pair(price, aggregateLess));
        return aggregateLess;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner obj = new StockSpanner();
 * int param_1 = obj.next(price);
 */