    bool isMore(const vector<int>& left, const vector<int>& right)
    {
        if(left[0] == right[0])
        {
            return left[1] < right[1];
        }
        else
        {
            return left[0] > right[0];
        }
    }
class Solution {
public:

    vector<vector<int>> reconstructQueue(vector<vector<int>>& people) {
        vector<vector<int>> ret;
        if(people.empty())
        {
            return ret;
        }

        sort(people.begin(), people.end(), isMore);
        int n = people.size();
        for(int i = 0; i < n; i++)
        {
            vector<int> vec = people[i];
            people.erase(people.begin() + i);
            int idx = vec[1];
            people.insert(people.begin() + idx, vec);
        }

        return people;
    }
};