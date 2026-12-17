#include <cassert>
#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        if (s.empty()) return "";
        int bestStart = 0, bestLen = 1;

        auto expand = [&](int left, int right) {
            while (left >= 0 && right < (int)s.size() && s[left] == s[right]) {
                int len = right - left + 1;
                if (len > bestLen) {
                    bestStart = left;
                    bestLen = len;
                }
                --left;
                ++right;
            }
        };

        for (int i = 0; i < (int)s.size(); ++i) {
            expand(i, i);     // Odd-length palindromes
            expand(i, i + 1); // Even-length palindromes
        }

        return s.substr(bestStart, bestLen);
    }
};

int main() {
    Solution sol;

    // Typical cases
    string r1 = sol.longestPalindrome("babad");
    assert(r1 == "bab" || r1 == "aba");
    assert(sol.longestPalindrome("cbbd") == "bb");

    // Edge cases: single char and empty string
    assert(sol.longestPalindrome("a") == "a");
    assert(sol.longestPalindrome("") == "");

    cout << "12-longest-palindromic-substring: All local tests passed!\n";
    return 0;
}