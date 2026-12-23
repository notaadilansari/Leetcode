class Solution
{
public:
    void rotate(vector<int> &nums, int k)
    {
        if (k == 0)
        {
            return;
        }
        else
        {
            int n=nums.size();
            k=k%nums.size();
            reverse(nums.begin(),nums.begin()+n-k);
            reverse(nums.begin()+n-k,nums.end());
            reverse(nums.begin(),nums.end());
        }
    }
};