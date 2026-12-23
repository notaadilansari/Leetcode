class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxcount=-1;
        int curcount=0;
        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i]==1)
            {
                curcount++;
            }
            if (nums[i]!=1)
            {
                if (maxcount<curcount)
                {
                    maxcount=curcount;
                }
                curcount=0;
            }
        }
        if (curcount>maxcount)
        {
            maxcount=curcount;
        }
        return maxcount;
    }
};
