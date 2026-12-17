## Problem: Add Two Numbers (Medium)
**Link:** https://leetcode.com/problems/add-two-numbers/

### Approach
Used a dummy head node and a single pass through both linked lists while maintaining a `carry` variable. At each step, we sum the current digits (if present) and `carry`, create a node with `sum % 10`, and update `carry = sum / 10`.

### Complexity
- Time: O(max(m, n))
- Space: O(max(m, n)) for the output list

### Notes
Continuing the loop while `carry != 0` handles cases where the final addition produces an extra carry node (e.g., `999 + 1 = 1000`).