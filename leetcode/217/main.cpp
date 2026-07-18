#include <bits/stdc++.h>
#include <cstdlib>
#include <print>
#include <unordered_set>

using namespace std;

class Solution {
public:
  bool containsDuplicate(vector<int> &nums) {
    unordered_set<int> numSet(nums.size());
    for (auto num : nums) {
      if (numSet.contains(num))
        return true;
      numSet.insert(num);
    }
    return false;
  }
};

int main(void) {
  Solution sol = Solution();

  int cases;
  cin >> cases;

  for (; cases > 0; cases--) {
    size_t size;
    cin >> size;
    vector<int> vec;
    for (size_t i = 0; i < size; i++) {
      int num;
      cin >> num;
      vec.push_back(num);
    }
    std::println("{}", sol.containsDuplicate(vec));
  }
}
