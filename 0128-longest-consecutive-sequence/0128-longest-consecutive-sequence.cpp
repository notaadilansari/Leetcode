class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> mpp;
        int count=0;
        for (int i = 0; i < nums.size(); i++)
        {
            if (mpp.count(nums[i]))
            {
                continue;
            }
            int left =mpp.count(nums[i]-1)?mpp[nums[i]-1]:0;
            int right =mpp.count(nums[i]+1)?mpp[nums[i]+1]:0;
            int sum=left+right+1;
            mpp[nums[i]]=sum;
            mpp[nums[i]-left]=sum;
            mpp[nums[i]+right]=sum;
            count=max(count,sum);
        }
        return count;
    }
};