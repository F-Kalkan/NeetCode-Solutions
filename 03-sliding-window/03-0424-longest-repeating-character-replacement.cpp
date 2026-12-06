/*
424. Longest Repeating Character Replacement

    Idea: Slide a window over s and count its letters in 26 boxes. The window
        needs (length - count of its most common letter) changes to become
        one letter. While that is more than k, drop s[left] from the counts
        and move left. After each step, keep the longest valid window.

    Time: O(n)  Space: O(1)
*/

#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
    int characterReplacement(string s, int k)
    {
        vector<int> alphabet(26, 0);
        int left = 0;
        int best = 0;
        for (int right = 0; right < s.size(); right++)
        {
            alphabet[s[right] - 'A']++;
            while ((right - left + 1) - *max_element(alphabet.begin(), alphabet.end()) > k)
            {
                alphabet[s[left] - 'A']--;
                left++;
            }
            best = max(best, right - left + 1);
        }
        return best;
    }
};
