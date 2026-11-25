class BrowserHistory {
public:
    int pos;
    vector<string> vec;
    BrowserHistory(string homepage) {
        vec.push_back(homepage);
        pos = 0;
    }
    
    void visit(string url) {
        vec.resize(pos + 1);
        vec.push_back(url);
        pos++;
    }
    
    string back(int steps) {
        int idx = pos - steps;
        pos = max(0, idx);
        return vec[pos];
    }
    
    string forward(int steps) {
        int idx = pos + steps;
        pos = min(idx, (int)vec.size() - 1);
        return vec[pos];
    }
};