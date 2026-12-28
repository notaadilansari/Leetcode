class Solution
{
public:
    int lowerbound(vector<int> &nums, int target)
    {
        int low = 0;
        int high = nums.size() - 1;
        int lb = -1;
        while (low <= high)
        {
            int mid = (int)(low + high) / 2;
            if (nums[mid] == target)
            {
                lb = mid;
                high = mid - 1;
            }
            else if (nums[mid] > target)
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        return lb;
    }
    int upperbound(vector<int> &nums, int target)
    {
        int low = 0;
        int high = nums.size() - 1;
        int lb = -1;
        while (low <= high)
        {
            int mid = (int)(low + high) / 2;
            if (nums[mid] == target)
            {
                lb = mid;
                low = mid + 1;
            }
            else if (nums[mid] < target)
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }
        return lb;
    }

    vector<int> searchRange(vector<int> &nums, int target)
    {
        return {(lowerbound(nums, target)), (upperbound(nums, target))};
    }
};