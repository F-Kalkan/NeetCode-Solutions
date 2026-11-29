/*
128. Longest Consecutive Sequence

    Idea: Put every number in an unordered_set. A number x starts a sequence
        only if x - 1 is not in the set. From each start, count up while the
        next number is in the set and keep the longest length. Looping over
        the set instead of nums walks each sequence once, even with duplicates.

    Time O(n)  Space O(n)
*/

#include <unordered_set>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
    int longestConsecutive(vector<int> &nums)
    {
        unordered_set<int> sheet;
        int longest = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            sheet.insert(nums[i]);
        }

        for (int x : sheet)
        {
            if (sheet.count(x - 1) == 0)
            {
                int current = x;
                int length = 1;
                while (sheet.count(current + 1))
                {
                    current++;
                    length++;
                }
                longest = max(longest, length);
            }
        }
        return longest;
    }
};
