class Solution {
public:
    bool search(vector<vector<int>>& matrix, int target, int start, int end)
    {
        int n = matrix[0].size();
        if(start > end)
        {
            return false;
        }
        
        int mid = start + (end - start) / 2;
        if(matrix[mid / n][mid % n] == target)
        {
            return true;
        }
        else if(matrix[mid / n][mid % n] > target)
        {
            return search(matrix,target,start,mid-1);
        }
        else
        {
            return search(matrix,target,mid+1,end);
        }
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        if(matrix.empty())
        {
            return false;
        }
        
        int m = matrix.size();
        int n = matrix[0].size();
        return search(matrix,target,0,m*n-1);
    }
};