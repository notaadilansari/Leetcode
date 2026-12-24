class Solution {
public:
    void columnzero(int n,int m,vector<vector<int>>& matrix){
        for (int i = 0; i < matrix.size(); i++)
        {
            matrix[i][m]=0;
        }
        for (int i = 0; i < matrix[0].size(); i++)
        {
            matrix[n][i]=0;
        }
        
    }
    void setZeroes(vector<vector<int>>& matrix) {
        vector <vector<int>> rowsandcolums;
        for (int i = 0; i < matrix.size(); i++)
        {
            for (int j = 0; j < matrix[0].size(); j++)
            {
                if (matrix[i][j]==0)
                {
                    vector <int> temp={i,j};
                    rowsandcolums.push_back(temp);
                }
            }
        }
        for (int i = 0; i < rowsandcolums.size(); i++)
        {
            columnzero(rowsandcolums[i][0], rowsandcolums[i][1], matrix);
        }
    }
};