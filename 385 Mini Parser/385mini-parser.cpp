/**
 * // This is the interface that allows for creating nested lists.
 * // You should not implement it, or speculate about its implementation
 * class NestedInteger {
 *   public:
 *     // Constructor initializes an empty nested list.
 *     NestedInteger();
 *
 *     // Constructor initializes a single integer.
 *     NestedInteger(int value);
 *
 *     // Return true if this NestedInteger holds a single integer, rather than a nested list.
 *     bool isInteger() const;
 *
 *     // Return the single integer that this NestedInteger holds, if it holds a single integer
 *     // The result is undefined if this NestedInteger holds a nested list
 *     int getInteger() const;
 *
 *     // Set this NestedInteger to hold a single integer.
 *     void setInteger(int value);
 *
 *     // Set this NestedInteger to hold a nested list and adds a nested integer to it.
 *     void add(const NestedInteger &ni);
 *
 *     // Return the nested list that this NestedInteger holds, if it holds a nested list
 *     // The result is undefined if this NestedInteger holds a single integer
 *     const vector<NestedInteger> &getList() const;
 * };
 */
//"[123,[456,[789]]]"
// flatten nested list iterator
class Solution {
public:
    bool isNum(char ch)
    {
        return (ch >= '0' && ch <= '9') || ch == '-';
    }
    int getIdx(const string& str, int i)
    {
        int n = str.size();
        while(i < n && isNum(str[i]))
        {
            i++;
        }
        
        return i-1;
    }
    NestedInteger deserialize(string s) {
        if(s.empty())
        {
            return NestedInteger();
        }
        
        int n = s.size();
        stack<NestedInteger> sta;
        sta.push(NestedInteger());
        for(int i = 0; i < n; i++)
        {
            if(isNum(s[i]))
            {
                int idx = getIdx(s,i);
                int val = stoi(s.substr(i,idx-i+1));
                sta.top().add(NestedInteger(val));
                i = idx;
            }
            else if(s[i] == '[')
            {
                sta.push(NestedInteger());
            }
            else if(s[i] == ']')
            {
                NestedInteger top = sta.top();
                sta.pop();
                sta.top().add(top);
            }
        }
        
        return sta.top().getList()[0];
    }
};