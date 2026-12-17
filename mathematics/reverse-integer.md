## Problem: Reverse Integer (Medium)
**Link:** https://leetcode.com/problems/reverse-integer/

### Approach
Popped digits one by one using `x % 10` and pushed them onto `rev` via `rev * 10 + pop`. Before multiplying by `10`, we check against `INT_MAX / 10` and `INT_MIN / 10` so 32-bit overflow returns `0` without undefined signed-overflow behavior.

### Complexity
- Time: O(log₁₀(|x|))
- Space: O(1)

### Notes
Checking overflow *before* `rev * 10 + pop` avoids needing a 64-bit integer type.