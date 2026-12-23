class Solution {
public:
    bool check(vector<int>& arr){
        int drop=0;
        for (int i = 0; i < arr.size()-1; i++)
        {
            if (arr[i+1]<arr[i])
            {
                drop++;
            }
        }
        if (arr[0]<arr[arr.size()-1])
        {
            drop++;
        }
        if (drop==0||drop==1)
        {
            return true;
        }
        else{
            return false;
        }
        
    }
};