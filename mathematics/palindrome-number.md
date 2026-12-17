## Problem: Palindrome Number (Easy)
**Link:** https://leetcode.com/problems/palindrome-number/

### Approach
Rejected negative numbers and non-zero multiples of 10 immediately, then reversed only the second half of `x` into `reversedHalf` until `x <= reversedHalf`. For even-length numbers `x == reversedHalf`, and for odd-length numbers `x == reversedHalf / 10`.

### Complexity
- Time: O(log₁₀(x))
- Space: O(1)

### Notes
Reversing only half the digits avoids integer overflow and needs no string conversion.