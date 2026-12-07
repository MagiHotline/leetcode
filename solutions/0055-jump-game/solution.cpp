/*
 * Problem: 55. Jump Game
 * URL: https://leetcode.com/problems/jump-game/
 * Difficulty: Medium
 * Date: X/X/2024
 */
#include <vector>

using namespace std;

class Solution {
public:
  bool canJump(vector<int> &nums) {
    // You always know when you need to land.
    // The greedy approach would be always take the maximum length
    // we could either try every single "jump from 1..A[i]" but that
    // would be exponential time.

    // I need to do exactly the number of jumps as nums.size()-1
    // so if nums.size() = 5 then the target position is 4. I need to jump at
    // least distance 4. so I need to find which sequence of jumps lemme arrive
    // to 4. so I start counting

    // Let's inizialize a DP vector of bools. dp[i] tells us if
    // we can reach the last index from the current i
    int landing_point = nums.size();
    vector<bool> dp(landing_point, false);
    dp[landing_point - 1] = true;

    // need to know if you can reach the last_index.
    for (int i = landing_point - 1; i >= 0; i--) {
      // Se il precedente landing point era raggiungibile
      // e il numero riesce a raggiungere
      for (int j = 0; j <= nums[i]; j++) {
        // if the jump surpass the dp size break;
        if (i + j >= dp.size())
          break;
        if (dp[i + j]) {
          dp[i] = true;
          break;
        }
      }
    }

    return dp[0];
  }
};
