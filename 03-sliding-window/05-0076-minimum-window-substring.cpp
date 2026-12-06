/*
76. Minimum Window Substring

    Idea: Count the letters of t in 128 boxes. Grow a window over s with
        right and count its letters too. While the window covers t (every
        box has at least what t needs), note it if it is the shortest so
        far, then drop s[left] and move left. Return the shortest window,
        or "" if there is none.

    Time: O(n)  Space: O(1)
*/

#include <string>
#include <vector>
#include <climits>
using namespace std;

class Solution
{
public:
    bool covers(vector<int> &window, vector<int> &need)
    {
        for (int c = 0; c < 128; c++)
        {
            if (window[c] < need[c])
                return false;
        }
        return true;
    }

    string minWindow(string s, string t)
    {
        vector<int> need(128, 0);
        for (int i = 0; i < t.size(); i++)
        {
            need[t[i]]++;
        }
        int left = 0;
        vector<int> window(128, 0);
        int bestStart = 0;
        int bestLen = INT_MAX;
        for (int right = 0; right < s.size(); right++)
        {
            window[s[right]]++;
            while (covers(window, need))
            {
                if (right - left + 1 < bestLen)
                {
                    bestStart = left;
                    bestLen = right - left + 1;
                }
                window[s[left]]--;
                left++;
            }
        }
        if (bestLen == INT_MAX)
            return "";
        return s.substr(bestStart, bestLen);
    }
};