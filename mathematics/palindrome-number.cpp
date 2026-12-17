#include <cassert>
#include <iostream>

using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0 || (x % 10 == 0 && x != 0)) return false;

        int reversedHalf = 0;
        while (x > reversedHalf) {
            reversedHalf = reversedHalf * 10 + x % 10;
            x /= 10;
        }

        return x == reversedHalf || x == reversedHalf / 10;
    }
};

int main() {
    Solution sol;

    // Typical cases
    assert(sol.isPalindrome(121) == true);
    assert(sol.isPalindrome(1221) == true);

    // Edge cases: negative numbers, trailing zero, zero
    assert(sol.isPalindrome(-121) == false);
    assert(sol.isPalindrome(10) == false);
    assert(sol.isPalindrome(0) == true);

    cout << "17-palindrome-number: All local tests passed!\n";
    return 0;
}