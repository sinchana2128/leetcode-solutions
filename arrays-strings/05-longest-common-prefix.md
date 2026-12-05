
## Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach

I used the horizontal scanning technique.
I initially consider the first string as
the prefix. I compare it with the other
strings and reduce its length until a
common prefix is found.

### Complexity

- Time: O(S), where S is the total number
  of characters in all strings
- Space: O(1) auxiliary space

### Notes

I learned how to compare multiple strings
and identify their common starting characters.