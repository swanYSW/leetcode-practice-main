    typedef pair<int,double> Pair;
    bool isLess(Pair& left, Pair& right)
    {
        return left.first < right.first;
    }
class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        if(position.empty() || speed.empty())
        {
            return 0;
        }
        
        int n = position.size();
        vector<Pair> vec;
        for(int i = 0; i < n; i++)
        {
            vec.push_back(Pair(position[i], (double)(target - position[i]) / speed[i]));
        }

        sort(vec.begin(), vec.end(), isLess);
        stack<double> sta;
        for(int i = 0; i < n; i++)
        {
            while(!sta.empty() && sta.top() <= vec[i].second)
            {
                sta.pop();
            }
            sta.push(vec[i].second);
        }
        return sta.size();
    }

    int carFleet2(int target, vector<int>& position, vector<int>& speed) {
        if(position.empty() || speed.empty())
        {
            return 0;
        }
        
        int n = position.size();
        vector<Pair> vec;
        for(int i = 0; i < n; i++)
        {
            vec.push_back(Pair(position[i], (double)(target - position[i]) / speed[i]));
        }

        sort(vec.begin(), vec.end(), isLess);
        double maxVal = numeric_limits<double>::min();
        int total = 0;
        for(int i = n-1; i >= 0; i--)
        {
            if(vec[i].second > maxVal)
            {
                maxVal = vec[i].second;
                total++;
            }
        }
        return total;
    }
};