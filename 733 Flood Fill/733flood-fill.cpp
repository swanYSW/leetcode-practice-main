// Check if replace to same color, if the case, use table to record visited cell not working
class Solution {
public:
    bool isValid(vector<vector<int> >& image, int row, int col)
    {
        int m = image.size();
        int n = image[0].size();
        return row >= 0 && row < m && col >= 0 && col < n;
    }
    void traverse(vector<vector<int> >& image, int row, int col, int oldColor, int newColor)
    {
        if(!isValid(image, row, col))
        {
            return ;
        }
        
        if(image[row][col] != oldColor || image[row][col] == newColor)
        {
            return ;
        }
        
        image[row][col] = newColor;
        traverse(image, row+1, col, oldColor, newColor);
        traverse(image, row-1, col, oldColor, newColor);
        traverse(image, row, col+1, oldColor, newColor);
        traverse(image, row, col-1, oldColor, newColor);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int newColor) {
        int oldColor = image[sr][sc];
        if(oldColor == newColor)
        {
            return image;
        }
        traverse(image, sr, sc, oldColor, newColor);
        return image;
    }
};