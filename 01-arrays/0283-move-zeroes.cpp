/*
 * Problem: #283 Move Zeroes
 * Topic: Arrays
 * Pattern: In-Place Two Pointers (Read / Write)
 *
 * Approach:
 *   Maintain a `write` pointer for the next non-zero position. Scan with
 *   `read`; whenever nums[read] is non-zero, swap it with nums[write] and
 *   increment `write`.
 *
 * Time Complexity:  O(n)
 * Space Complexity: O(1)
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  void moveZeroes(vector<int> &nums) {
    int write = 0;

    for (int read = 0; read < nums.size(); read++) {
      if (nums[read] != 0) {
        swap(nums[write], nums[read]);
        write++;
      }
    }
  }
};