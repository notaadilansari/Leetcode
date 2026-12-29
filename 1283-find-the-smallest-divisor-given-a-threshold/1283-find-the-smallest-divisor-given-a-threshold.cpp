class Solution
{
public:
    int sum(vector<int> &nums, int x)
    {
        int sum = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            sum += ((nums[i] + x - 1) / x);
        }
        return sum;
    }
    int smallestDivisor(vector<int> &nums, int threshold)
    {
        int low = 1;
        int high = *max_element(nums.begin(), nums.end());
        int ans = 0;
        while (low <= high)
        {
            int mid = (low + high) / 2;
            if (sum(nums, mid) <= threshold)
            {
                ans = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        return ans;
    }
};