class Solution {
public:
    int maxProduct(vector<int>& nums) {int res=nums[0];
        int curmax=nums[0];
        int curmin=nums[0];
        for (int i = 1; i < nums.size(); i++)
        {
            if (nums[i]<0)
            {
                swap(curmax,curmin);
            }
            curmax=max(curmax*nums[i],nums[i]);
            curmin=min(curmin*nums[i],nums[i]);
            res=max(res,curmax);
        }
        return res;
    }
};