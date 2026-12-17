## Problem: Zigzag Conversion (Medium)
**Link:** https://leetcode.com/problems/zigzag-conversion/

### Approach
Simulated the zigzag traversal by maintaining `numRows` row strings, a current row index `currRow`, and a direction flag `goingDown`. Whenever `currRow` hits the top (`0`) or bottom (`numRows - 1`), we flip direction, then concatenate all rows at the end.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Returning `s` immediately when `numRows == 1` or `numRows >= s.size()` avoids out-of-bounds row indexing.