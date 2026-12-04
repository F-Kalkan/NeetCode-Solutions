/*
3. Longest Substring Without Repeating Characters

    Idea: Keep a window from left to right and an unordered_set with the
        letters inside it. For each new letter at right, while it is already
        in the set, remove s[left] from the set and move left forward. Then
        add the new letter and update longest with the window length,
        right - left + 1. Each letter enters and leaves the set at most once.

    Time: O(n)  Space: O(n)
*/

#include <string>
#include <unordered_set>
#include <algorithm>
using namespace std;

class Solution
{
public:
    int lengthOfLongestSubstring(string s)
    {
        unordered_set<char> sheet;
        int left = 0;
        int right = 0;
        int longest = 0;
        while (right < s.size())
        {
            while (sheet.count(s[right]))
            {
                sheet.erase(s[left]);
                left++;
            }
            sheet.insert(s[right]);
            int current = right - left + 1;
            longest = max(longest, current);
            right++;
        }
        return longest;
    }
};
