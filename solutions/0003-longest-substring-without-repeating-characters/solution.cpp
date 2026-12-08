/*
 * Problem: 3. Longest Substring Without Repeating Characters
 * URL:
 * https://leetcode.com/problems/longest-substring-without-repeating-characters/
 * Difficulty: Medium
 * Date: 8/12/2026
 */

#include <deque>
#include <string>
using namespace std;

class Solution {
public:
  bool hasfind(std::deque<char> sub, char s) {
    for (int j = 0; j < sub.size(); j++) {
      if (sub[j] == s) {
        return true;
      }
    }

    return false;
  }

  int findIndex(std::deque<char> sub, char s) {
    for (int j = 0; j < sub.size(); j++) {
      if (sub[j] == s) {
        return j;
      }
    }

    return -1;
  }

  int lengthOfLongestSubstring(string s) {
    std::deque<char> sub;
    int maxlen = 0;
    for (int i = 0; i < s.size(); i++) {
      // Find this element
      // if its not present then push it
      if (!hasfind(sub, s[i])) {
        sub.push_back(s[i]);
      } else {
        int index = findIndex(sub, s[i]);
        for (int j = 0; j <= index; j++) {
          sub.pop_front();
        }
        sub.push_back(s[i]);
      }
      maxlen = max(maxlen, (int)sub.size());
    }

    return maxlen;
  }
};
