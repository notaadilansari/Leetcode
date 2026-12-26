class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int> mpp;
        for (int i = 0; i < nums.size(); i++)
        {
            mpp[nums[i]]++;
        }
        vector<int> temp;
        for(auto x:mpp){
            if (x.second>(nums.size()/3))
            {
                temp.push_back(x.first);
            }
        }
        return temp;
    }
};