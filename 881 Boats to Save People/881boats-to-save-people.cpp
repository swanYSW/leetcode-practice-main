class Solution {
public:
    // Compare to 3 sum smaller
    int numRescueBoats(vector<int>& people, int limit) {
        if(people.empty())
        {
            return 0;
        }
        
        int n = people.size();
        int ret = 0;
        sort(people.begin(), people.end());
        int i = 0;
        int j = n-1;
        while(i <= j)
        {
            int total = people[i] + people[j];
            if(total <= limit)
            {
                i++;
                j--;
            }
            else
            {
                j--;
            }
            ret++;
        }
        
        return ret;
    }
};