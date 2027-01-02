/*
 * Problem: #121 Best Time to Buy and Sell Stock
 * Topic: Arrays
 * Pattern: One-Pass Greedy Tracking
 *
 * Approach:
 *   Track the lowest price seen so far (minPrice). At each day, check if
 *   selling today (price - minPrice) beats maxProfit.
 *
 * Time Complexity:  O(n)
 * Space Complexity: O(1)
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int maxProfit(vector<int> &prices) {
    int minPrice = INT_MAX;
    int maxProfit = 0;

    for (int price : prices) {
      minPrice = min(minPrice, price);
      maxProfit = max(maxProfit, price - minPrice);
    }

    return maxProfit;
  }
};