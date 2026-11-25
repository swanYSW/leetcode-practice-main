class Solution {
public:
    bool isPowerOfFour(int num) {
        bool onlyOne = (num & (num - 1)) == 0;
        bool powerFour = (num & 0x55555555) != 0;
        return onlyOne && powerFour;
    }
};