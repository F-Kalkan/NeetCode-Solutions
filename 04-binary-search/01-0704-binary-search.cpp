/*
704. Binary Search

    Idea: nums is sorted, so look at the middle of the range [left, right].
        If it is bigger than target, the target can only be on the left, so
        move right to middle - 1. If it is smaller, move left to middle + 1.
        If it is equal, return middle. Each step halves the range; when the
        range is empty, return -1.

    Time: O(log n)  Space: O(1)
*/

#include <vector>
using namespace std;

class Solution
{
public:
    int search(vector<int> &nums, int target)
    {
        int left = 0;
        int right = nums.size() - 1;
        while (left <= right)
        {
            int middle = left + ((right - left) / 2);
            if (nums[middle] > target)
                right = middle - 1;

            else if (nums[middle] < target)
                left = middle + 1;
            else
                return middle;
        }
        return -1;
    }
};