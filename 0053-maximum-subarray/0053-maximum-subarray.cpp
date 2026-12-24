
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int max=nums[0];
        int cursum=nums[0];
        for (int i = 1; i < nums.size(); i++)
        {
            cursum+=nums[i];
            if (cursum<nums[i])
            {
                if (max<cursum)
                {
                    max=cursum;
                }
                cursum=nums[i];
            }
            if (max<cursum)
            {
                max=cursum;
            }
            
        }
        return max;
    }
};