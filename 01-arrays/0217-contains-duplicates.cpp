/*
 * Problem: #217 Contains Duplicate
 * Topic: Arrays
 * Pattern: Hash Set Lookup
 *
 * Approach:
 *   Store visited elements in an unordered_set; return true immediately if
 *   an element is already present.
 *
 * Time Complexity:  O(n) average
 * Space Complexity: O(n)
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  bool containsDuplicate(vector<int> &nums) {
    unordered_set<int> seen;
    for (int x : nums) {
      if (seen.count(x))
        return true;
      seen.insert(x);
    }
    return false;
  }
};