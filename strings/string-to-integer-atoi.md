## Problem: String to Integer (atoi) (Medium)
**Link:** https://leetcode.com/problems/string-to-integer-atoi/

### Approach
Scanned the string in four stages: skip leading spaces, read an optional `+`/`-` sign, accumulate digits into a `long long`, and clamp to `[INT_MIN, INT_MAX]` as soon as the value exceeds 32-bit signed integer bounds.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Clamping inside the digit loop prevents `long long` overflow on arbitrarily long numeric strings.