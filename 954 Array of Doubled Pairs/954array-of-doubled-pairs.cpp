struct cmp {
    bool operator()(int left, int right) const
    {
        return abs(left) < abs(right);
    }
};

// CAUTION: 1. zero case 2. negative case 
class Solution {
public:
    bool canReorderDoubled(vector<int>& A) {
        if(A.empty())
        {
            return true;
        }

        int n = A.size();
        map<int,int, cmp> hash;
        for(int num : A)
        {
            hash[num]++;
        }

        for(auto& item : hash)
        {
            int val = item.first;
            int count = item.second;
            // if(count == 0)
            // {
            //     continue;
            // }

            int candidate = 2 * val;
            hash[candidate] -= count;
            if(hash[candidate] < 0)
            {
                return false;
            }
        }

        return true;
    }
};