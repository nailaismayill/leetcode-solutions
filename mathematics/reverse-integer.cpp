#include <cassert>
#include <climits>
#include <iostream>

using namespace std;

class Solution {
public:
    int reverse(int x) {
        int rev = 0;
        while (x != 0) {
            int pop = x % 10;
            x /= 10;
            if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && pop > 7)) return 0;
            if (rev < INT_MIN / 10 || (rev == INT_MIN / 10 && pop < -8)) return 0;
            rev = rev * 10 + pop;
        }
        return rev;
    }
};

int main() {
    Solution sol;

    // Typical cases
    assert(sol.reverse(123) == 321);
    assert(sol.reverse(-123) == -321);
    assert(sol.reverse(120) == 21);

    // Edge cases: 32-bit overflow and zero
    assert(sol.reverse(1534236469) == 0);
    assert(sol.reverse(0) == 0);

    cout << "16-reverse-integer: All local tests passed!\n";
    return 0;
}