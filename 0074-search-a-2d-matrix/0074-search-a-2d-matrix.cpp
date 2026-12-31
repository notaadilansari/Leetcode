class Solution
{
public:
    int rowsearch(vector<vector<int>> &matrix, int target,int low,int high,int rowmid){
        while (low <= high)
            {
                int mid = (int)(low + high) / 2;
                if (matrix[rowmid][mid] == target)
                {
                    return matrix[rowmid][mid];
                }
                else if (matrix[rowmid][mid] > target)
                {
                    high = mid - 1;
                }
                else
                {
                    low = mid + 1;
                }
            }
        return matrix[rowmid][matrix[0].size()-1];
    }
    bool searchMatrix(vector<vector<int>> &matrix, int target)
    {
        int rowlow=0;
        int colshigh=matrix.size()-1;
        while (rowlow<=colshigh)
        {
            int rowmid = rowlow + (colshigh - rowlow) / 2;
            int low = 0;
            int high = matrix[0].size()-1;
            if (rowsearch(matrix,target,low,high,rowmid)==target)
            {
                return true;
            }
            else if (rowsearch(matrix,target,low,high,rowmid)>target)
            {
                colshigh=rowmid-1;
            }
            else{
                rowlow=rowmid+1;
            }
        }
        return false;
    }
};