/*
271. Encode and Decode Strings

    Idea: encode writes each word as its length, then '#', then the word, and
        joins them all. decode starts at index i and finds the next '#' at j.
        The digits between i and j give the length, and the word is the next
        length characters after j. Then i jumps past the word, so a '#' inside
        a word is never read as a separator.

    Time: O(n * k)  Space: O(n * k)
*/

#include <string>
#include <vector>
using namespace std;

class Solution
{
public:
    string encode(vector<string> &strs)
    {
        string encoded_string;
        for (string word : strs)
        {
            string size = to_string(word.size());
            encoded_string += size + '#' + word;
        }
        return encoded_string;
    }

    vector<string> decode(string s)
    {
        vector<string> decoded_strs;
        int i = 0;
        while (i < s.size())
        {
            int j = s.find('#', i);
            int size = stoi(s.substr(i, j - i));
            i = j + size + 1;
            string word = s.substr(j + 1, size);
            decoded_strs.push_back(word);
        }
        return decoded_strs;
    }
};
