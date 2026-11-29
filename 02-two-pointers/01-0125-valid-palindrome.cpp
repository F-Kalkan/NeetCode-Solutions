/*
125. Valid Palindrome

    Idea: Use two indices, one at each end. Skip characters that are not
        letters or digits, then compare the two characters in lowercase. If
        they differ, return false; otherwise move both inward. If the indices
        meet, the string is a palindrome.

    Time O(n)  Space O(1)
*/

#include <string>
#include <cctype>
using namespace std;

class Solution
{
public:
    bool isPalindrome(string s)
    {
        int leftIndex = 0;
        int rightIndex = s.size() - 1;
        while (leftIndex <= rightIndex)
        {
            while (leftIndex < rightIndex && !isalnum(s[leftIndex]))
                leftIndex++;
            while (leftIndex < rightIndex && !isalnum(s[rightIndex]))
                rightIndex--;

            if (tolower(s[leftIndex]) == tolower(s[rightIndex]))
            {
                leftIndex++;
                rightIndex--;
            }
            else
            {
                return false;
            }
        }
        return true;
    }
};
