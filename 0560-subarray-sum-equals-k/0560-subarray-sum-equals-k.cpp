class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        vector<int> temp(nums.size()+1,0);
        int count=0;
        for (int j = 0 ; j < nums.size(); j++)
        {
            temp[j+1]=temp[j]+nums[j];
        }
        for (int i = 1; i <= nums.size(); i++)
        {
            for (int j = 0; j < i; j++)
            {
                if (temp[i]-temp[j]==k)
                {
                    count++;
                }
            }
        }
        return count;
    
        
    }
};