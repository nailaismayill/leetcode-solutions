#include <cassert>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1 || numRows >= (int)s.size()) return s;

        vector<string> rows(numRows);
        int currRow = 0;
        bool goingDown = false;

        for (char ch : s) {
            rows[currRow] += ch;
            if (currRow == 0 || currRow == numRows - 1) {
                goingDown = !goingDown;
            }
            currRow += goingDown ? 1 : -1;
        }

        string result;
        for (const auto& row : rows) {
            result += row;
        }
        return result;
    }
};

int main() {
    Solution sol;

    // Typical cases
    assert(sol.convert("PAYPALISHIRING", 3) == "PAHNAPLSIIGYIR");
    assert(sol.convert("PAYPALISHIRING", 4) == "PINALSIGYAHRPI");

    // Edge cases: 1 row and numRows >= length
    assert(sol.convert("A", 1) == "A");
    assert(sol.convert("AB", 5) == "AB");

    cout << "13-zigzag-conversion: All local tests passed!\n";
    return 0;
}