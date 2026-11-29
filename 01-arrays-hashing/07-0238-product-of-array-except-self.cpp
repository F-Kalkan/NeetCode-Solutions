/*
238. Product of Array Except Self

    Idea: answer[i] is the product of everything left of i times everything
        right of i. The first loop goes left to right with a running product
        leftMult: write it into answer[i], then multiply it by nums[i]. The
        second loop goes right to left with rightMult and multiplies it into
        answer[i] the same way. No division, so zeros are fine.

    Time: O(n)  Space: O(1)
*/

#include <vector>
using namespace std;

class Solution
{
public:
    vector<int> productExceptSelf(vector<int> &nums)
    {
        vector<int> answer(nums.size(), 1);
        int leftMult = 1;
        int rightMult = 1;
        for (int i = 0; i < nums.size(); i++)
        {
            answer[i] = leftMult;
            leftMult *= nums[i];
        }

        for (int i = nums.size() - 1; i >= 0; i--)
        {
            answer[i] *= rightMult;
            rightMult *= nums[i];
        }
        return answer;
    }
};
