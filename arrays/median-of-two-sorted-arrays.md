## Problem: Median of Two Sorted Arrays (Hard)
**Link:** https://leetcode.com/problems/median-of-two-sorted-arrays/

### Approach
Used binary search on the smaller array to partition both arrays into a combined left half and right half of equal size (or +1 on the left for odd total length). When `left1 <= right2` and `left2 <= right1`, the median comes directly from `max(left1, left2)` and `min(right1, right2)`.

### Complexity
- Time: O(log(min(m, n)))
- Space: O(1)

### Notes
Using `INT_MIN` and `INT_MAX` sentinel values cleanly handles partitions that fall at index `0` or `m`/`n`.