/*
167. Two Sum II - Input Array Is Sorted

    Idea: The array is sorted, so use two indices, one at each end. If the
        sum of the two numbers is less than target, move leftIndex right to
        make it bigger. If it is greater, move rightIndex left to make it
        smaller. When they are equal, return both indices plus 1, because
        the problem counts from 1.

    Time: O(n)  Space: O(1)
*/

#include <vector>
using namespace std;

class Solution
{
public:
    vector<int> twoSum(vector<int> &numbers, int target)
    {
        int leftIndex = 0;
        int rightIndex = numbers.size() - 1;
        while (leftIndex < rightIndex)
        {
            if (numbers[leftIndex] + numbers[rightIndex] < target)
            {
                leftIndex++;
            }
            else if (numbers[leftIndex] + numbers[rightIndex] > target)
            {
                rightIndex--;
            }
            else
            {
                return {leftIndex + 1, rightIndex + 1};
            }
        }
        return {};
    }
};
