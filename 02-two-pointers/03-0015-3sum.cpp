/*
15. 3Sum

    Idea: Sort the array. Fix nums[i] and look for two numbers to its right
        that add up to -nums[i], with two indices as in Two Sum II. After a
        match, save the triplet and move both indices inward. To avoid
        duplicates, skip i when nums[i] equals the previous number, and after
        a match move leftIndex past equal numbers.

    Time: O(n^2)  Space: O(1)
*/

#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
    vector<vector<int>> threeSum(vector<int> &nums)
    {
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;
        for (int i = 0; i < nums.size(); i++)
        {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;
            int leftIndex = i + 1;
            int rightIndex = nums.size() - 1;
            while (leftIndex < rightIndex)
            {
                if (nums[leftIndex] + nums[rightIndex] < -nums[i])
                {
                    leftIndex++;
                }
                else if (nums[leftIndex] + nums[rightIndex] > -nums[i])
                {
                    rightIndex--;
                }
                else
                {
                    result.push_back({nums[leftIndex], nums[rightIndex], nums[i]});
                    leftIndex++;
                    rightIndex--;
                    while (leftIndex < rightIndex && nums[leftIndex] == nums[leftIndex - 1])
                        leftIndex++;
                }
            }
        }
        return result;
    }
};
