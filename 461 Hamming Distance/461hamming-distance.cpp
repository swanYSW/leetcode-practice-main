class Solution {
public:
    int hammingDistance(int x, int y) {
        int tem = x ^ y;
        int total = 0;
        while(tem)
        {
            total++;
            tem &= tem - 1;
        }
        
        return total;
    }
};