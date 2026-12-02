#include <bits/stdc++.h>
#include <print>
#include <ranges>

/*
 You are given positive integers n and m.

 Define two integers as follows:

 num1: The sum of all integers in the range [1, n] (both inclusive) that are not
 divisible by m.
 num2: The sum of all integers in the range [1, n] (both inclusive) that are
 divisible by m. Return the integer num1 - num2.
 */

using namespace std;

class Solution {
public:
  int differenceOfSums(int n, int m) {
    int num1 = 0, num2 = 0;

    for (auto i : views::iota(1, n + 1)) {
      if (i % m) {
        num1 += i;
      } else {
        num2 += i;
      }
    }

    return num1 - num2;
  }
};

int main(void) {
  Solution sol = Solution();

  int cases;
  cin >> cases;

  for (; cases > 0; cases--) {
    int n, m;
    cin >> n >> m;
    std::println("{}", sol.differenceOfSums(n, m));
  }
}
