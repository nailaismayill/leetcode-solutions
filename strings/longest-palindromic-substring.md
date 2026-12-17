## Problem: Longest Palindromic Substring (Medium)
**Link:** https://leetcode.com/problems/longest-palindromic-substring/

### Approach
Used expand-around-center for every index `i`, checking both odd-length centers `(i, i)` and even-length centers `(i, i + 1)`. We track `bestStart` and `bestLen` to avoid allocating substrings until the final return.

### Complexity
- Time: O(n²)
- Space: O(1) extra space

### Notes
Handling both `(i, i)` and `(i, i + 1)` ensures even-length palindromes like `"cbbd"` are found cleanly without padding characters.