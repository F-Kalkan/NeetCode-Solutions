/*
567. Permutation in String

    Idea: Count the letters of s1 in 26 boxes. Slide a window of s1's
        length over s2 and count its letters in a second vector: add
        s2[right], and once the window is longer than s1, drop s2[left]
        and move left. If the two counts are ever equal, return true.

    Time: O(n)  Space: O(1)
*/

#include <string>
#include <vector>
using namespace std;

class Solution
{
public:
    bool checkInclusion(string s1, string s2)
    {
        if (s1.size() > s2.size())
            return false;
        vector<int> alphabet(26, 0);
        for (int i = 0; i < s1.size(); i++)
        {
            alphabet[s1[i] - 'a']++;
        }
        int left = 0;
        vector<int> window(26, 0);
        for (int right = 0; right < s2.size(); right++)
        {
            window[s2[right] - 'a']++;
            if ((right - left + 1) > s1.size())
            {
                window[s2[left] - 'a']--;
                left++;
            }
            if (alphabet == window)
                return true;
        }
        return false;
    }
};
