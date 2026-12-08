/*
 * Problem: 1049. Last Stone Weight II
 * URL: https://leetcode.com/problems/last-stone-weight-ii/
 * Difficulty: Medium
 * Date: 8/12/2026
 */

#include <vector>

using namespace std;

class Solution {
public:
  int lastStoneWeightII(vector<int> &stones) {
    // what we really want is the sum
    // of stones (that can have +/- signs over it)
    // that returns the minimum value
    int total = 0;
    for (int i = 0; i < stones.size(); i++) {
      total += stones[i];
    }
    int target = total / 2;
    vector<bool> dp(target + 1, false);
    dp[0] = true;
    // we are looking for the subset s that minimizes |T-2s|
    for (int stone : stones) {
      for (int i = target; i >= stone; i--) {
        dp[i] = dp[i] || dp[i - stone];
      }
    }

    for (int i = target; i >= 0; i--) {
      if (dp[i]) {
        return total - 2 * i;
      }
    }

    return 0;
  }
};
