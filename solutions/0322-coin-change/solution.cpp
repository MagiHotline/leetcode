/*
 * Problem: 322. Coin Change
 * URL: https://leetcode.com/problems/coin-change/
 * Difficulty: Medium
 * Date: 8/12/2026
 */

#include <vector>
using namespace std;

class Solution {
public:
  int coinChange(vector<int> &coins, int amount) {

    vector<int> dp(amount + 1, -1);
    dp[0] = 0; // we can always find a sum to 0 because you just need to pick
               // nothing

    for (int c : coins) {
      for (int i = c; i <= amount; i++) {
        if (dp[i - c] == -1)
          continue;
        // if its the first solution, take this candidate
        if (dp[i] == -1)
          dp[i] = dp[i - c] + 1;
        // if its not take the minimum between the two
        dp[i] = min(dp[i], dp[i - c] + 1);
      }
    }

    return dp[amount];
  }
};
