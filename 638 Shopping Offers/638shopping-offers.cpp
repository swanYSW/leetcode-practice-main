class Solution {
public:
    // min price given current needs, if all offer not applicable, use flat rate
    
    int shoppingOffers(vector<int>& price, vector<vector<int>>& special, vector<int>& needs) {
        map<vector<int>, int> hash;
        return find(price, special, needs, hash);
    }
    int find(vector<int>& price, vector<vector<int>>& special, vector<int>& needs,  map<vector<int>, int>& hash) {
        
        if(hash.count(needs))
        {
            return hash[needs];
        }
        
        int n = needs.size();
        int ret = 0;
        for(int i = 0; i < n; i++)
        {
            ret += price[i] * needs[i];
        }
        
        for(int i = 0; i < special.size(); i++)
        {
            vector<int> offer = special[i];
            bool isValid = true;
            for(int j = 0; j < n; j++)
            {
                if(needs[j] < offer[j])
                {
                    isValid = false;
                    break;
                }
            }
            if(isValid)
            {
                vector<int> tem = needs;
                for(int j = 0; j < n; j++)
                {
                    tem[j] -= offer[j];
                }
                ret = min(ret, find(price, special, tem, hash) + offer.back());
            }
        }
        hash[needs] = ret;
        return ret;
    }
};