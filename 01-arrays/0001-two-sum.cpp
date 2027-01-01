/*
 * Problem: #1 Two Sum
 * Topic: Arrays
 * Pattern: Hash Map Lookup (One-Pass)
 *
 * Approach:
 *   Map each seen value to its index in an unordered_map. Before inserting
 *   nums[i], check if (target - nums[i]) already exists in the map.
 *
 * Time Complexity:  O(n) average
 * Space Complexity: O(n)
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  vector<int> twoSum(vector<int> &nums, int target) {
    unordered_map<int, int> pairs;
    for (int i = 0; i < nums.size(); i++) {
      int need = target - nums[i];
      if (pairs.count(need)) {
        return {pairs[need], i};
      }
      pairs[nums[i]] = i;
    }
    return {};
  }
};