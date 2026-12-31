class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row = 0;
        int cols = matrix[0].size() - 1;
        while (row < matrix.size() && cols >= 0)
        {
            if (matrix[row][cols] == target)
            {
                return true;
            }
            else if (matrix[row][cols] > target)
            {
                cols--;
            }
            else
            {
                row++;
            }
        }
        return false;
    
        
    }
};