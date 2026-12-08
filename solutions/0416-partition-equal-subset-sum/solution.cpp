/*
 * Problem: 416. Partition Equal Subset Sum
 * URL: https://leetcode.com/problems/partition-equal-subset-sum/
 * Difficulty: Medium
 * Date: 8/12/2026
 */

#include <vector>

using namespace std;

class Solution {
public:
  bool canPartition(vector<int> &nums) {
    int total = 0;
    for (int i : nums) {
      total += i;
    }

    if (total % 2 != 0)
      return false;
    int target = total / 2;
    vector<bool> dp(target + 1, false);
    dp[0] = true;
    // dp[i] would represent "is sum i achievable"
    for (int i : nums) {
      for (int j = target; j >= 0; j--) {
        if (j - i < 0)
          break;
        // we can pick or not pick the current number
        // if already exist a sum to that number and if it does not
        // we must have constructed a sum to (achievable_number - number)

        /*
        Imagine that you've already processed some numbers, and now you
        encounter x. For a particular sum s, there are two possibilities:
        - Don't use x: You could already create s before.
        - Use x: You must have been able to create s - x before.
        */
        dp[j] = dp[j] || dp[j - i];
      }

      if (dp[target])
        return true;
    }

    return dp[target];
  }
};
