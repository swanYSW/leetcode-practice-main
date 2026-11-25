class Solution {
public:
    bool isLeftValid(vector<int>& flowerbed, int i)
    {
        return i-1 < 0 || flowerbed[i-1] == 0;
    }
    bool isRightValid(vector<int>& flowerbed, int i)
    {
        int n = flowerbed.size();
        return i+1 >= n || flowerbed[i+1] == 0;
    }
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        if(flowerbed.empty())
        {
            return false;
        }
        
        int m = flowerbed.size();
        for(int i = 0; i < m; i++)
        {
            if(flowerbed[i] == 0)
            {
                if(isLeftValid(flowerbed,i) && isRightValid(flowerbed,i))
                {
                    flowerbed[i] = 1;
                    n--;
                }
            }
        }
        
        return n <= 0;
    }
};