/**
 * // This is the interface that allows for creating nested lists.
 * // You should not implement it, or speculate about its implementation
 * class NestedInteger {
 *   public:
 *     // Return true if this NestedInteger holds a single integer, rather than a nested list.
 *     bool isInteger() const;
 *
 *     // Return the single integer that this NestedInteger holds, if it holds a single integer
 *     // The result is undefined if this NestedInteger holds a nested list
 *     int getInteger() const;
 *
 *     // Return the nested list that this NestedInteger holds, if it holds a nested list
 *     // The result is undefined if this NestedInteger holds a single integer
 *     const vector<NestedInteger> &getList() const;
 * };
 */
class NestedIterator {
public:
    // there are empty list [[]]
    stack<NestedInteger> sta;
    NestedIterator(vector<NestedInteger> &nestedList) {
        int n = nestedList.size();
        for(int i = n-1; i >= 0; i--)
        {
            sta.push(nestedList[i]);
        }
    }

    int next() {
        if(!hasNext())
        {
            return -1;
        }
        int top = sta.top().getInteger();
        sta.pop();
        return top;
    }

    bool hasNext() {
        while(!sta.empty())
        {
            if(sta.top().isInteger())
            {
                return true;
            }
            
            NestedInteger top = sta.top();
            sta.pop();
            vector<NestedInteger> next = top.getList();
            for(int i = next.size()-1; i >= 0; i--)
            {
                sta.push(next[i]);
            }
        }
        
        return false;
    }
};

/**
 * Your NestedIterator object will be instantiated and called as such:
 * NestedIterator i(nestedList);
 * while (i.hasNext()) cout << i.next();
 */