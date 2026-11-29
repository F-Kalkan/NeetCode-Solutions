/*
36. Valid Sudoku

    Idea: Keep 27 sets, one for each row, column and 3x3 box. Visit every
        filled cell; its box number is (r / 3) * 3 + (c / 3). If the digit is
        already in its row, column or box set, return false. Otherwise add it
        to all three. If every cell passes, return true.

    Time: O(1)  Space: O(1)
*/

#include <unordered_set>
#include <vector>
using namespace std;

class Solution
{
public:
    bool isValidSudoku(vector<vector<char>> &board)
    {
        vector<unordered_set<char>> rows(9);
        vector<unordered_set<char>> cols(9);
        vector<unordered_set<char>> box(9);
        for (int r = 0; r < 9; r++)
        {
            for (int c = 0; c < 9; c++)
            {
                if (board[r][c] == '.')
                    continue;

                char d = board[r][c];
                int b = (r / 3) * 3 + (c / 3);
                if (rows[r].count(d) || cols[c].count(d) || box[b].count(d))
                    return false;

                rows[r].insert(d);
                cols[c].insert(d);
                box[b].insert(d);
            }
        }
        return true;
    }
};
