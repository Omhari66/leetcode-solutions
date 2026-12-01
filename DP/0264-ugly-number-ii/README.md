# Ugly Number II

[View on LeetCode](https://leetcode.com/problems/ugly-number-ii/)

**Difficulty:** 🟡 Medium
**Tags:** DP

---

## Approach: Solution


- **Time Complexity:** O(?)
- **Space Complexity:** O(?)

This ugly 2 want use to return the nth ugly number the thing is we were able to do it using loops but it was giving us TLE for large PF.
to make it work we use the DP bottom-up as dp[o]=1
then we use 3 pointer to track which pf lefft to mulitpy by 2,3,5
muliply then pick the minimum move the pointer that match the minimum. 
in last retutn dp[n-1]

---