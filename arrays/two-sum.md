## Problem: Two Sum (Easy)
**Link:** https://leetcode.com/problems/two-sum/

### Approach
Used a hash map (`seen`) to store each number's value as the key and its index as the value while iterating through the array once. For each element, we check if `target - num` already exists in the map, avoiding the nested loop of a brute-force search.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Learned to check for the complement before inserting the current element into the map so the same index is never used twice (e.g., `[3, 3]` with target `6`).