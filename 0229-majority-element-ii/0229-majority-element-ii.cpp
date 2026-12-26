
class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int> mpp;
        vector<int> temp;
        int threshold = nums.size() / 3;
        for (int i = 0; i < nums.size(); i++)
        {
            mpp[nums[i]]++;
            if (mpp[nums[i]]==threshold+1)
            {
                temp.push_back(nums[i]);
            }
        }
        return temp;
    }
};