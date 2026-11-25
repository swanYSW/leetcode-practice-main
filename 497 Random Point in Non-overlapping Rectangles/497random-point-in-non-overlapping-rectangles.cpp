// Random pick with weight, random pick in a circle
// Use random pick to select rect then random pick x and y in rect
// Caution: don't forget +1 for area, we are looking for integer range of the edge
class Solution {
public:
    vector<vector<int>> rects;
    vector<int> vec;
    Solution(vector<vector<int>> rects) {
        this->rects = rects;
        int n = rects.size();
        vec = vector<int>(n);
        vec[0] = getPointArea(rects[0]);
        for(int i = 1; i < n; i++)
        {
            vec[i] = getPointArea(rects[i]) + vec[i-1];
        }
    }

    int getPointArea(vector<int>& rect)
    {
        return (rect[2] - rect[0] + 1) * (rect[3] - rect[1] + 1);
    }
    
    vector<int> getRandomPoint(vector<int>& rect)
    {
        int x = rand() % (rect[2] - rect[0] + 1) + rect[0];
        int y = rand() % (rect[3] - rect[1] + 1) + rect[1];
        return {x, y};
    }
    

    vector<int> pick() {;
        int num = rand() % vec.back();
        vector<int>::iterator iter = upper_bound(vec.begin(), vec.end(), num);
        int idx = iter - vec.begin();
        return getRandomPoint(rects[idx]);
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution obj = new Solution(rects);
 * vector<int> param_1 = obj.pick();
 */