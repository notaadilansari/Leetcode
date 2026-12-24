class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<vector<int>>ans;
        vector <int> temp2;
        for(int i=0;i<=rowIndex;i++){
            vector<int>temp;
            temp.push_back(1);
            for(int j=1;j<i;j++){

                temp.push_back(ans[i-1][j-1] + ans[i-1][j]);
            }
            if(i>0) temp.push_back(1);
            ans.push_back(temp);
            if (i==rowIndex)
            {
                return temp;
            }
        }
        return temp2;
    }
};