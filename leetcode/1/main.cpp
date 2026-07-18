#include <bits/stdc++.h>
#include <print>
#include <unordered_map>

using namespace std;

class Solution {
public:
  vector<int> twoSum(vector<int> &nums, int target) {
    unordered_map<int, int> hashmap;
    for (int i = 0; i < nums.size(); i++) {
      int diff = target - nums[i];
      if (hashmap.find(diff) != hashmap.end()) {
        return vector<int>{hashmap[diff], i};
      }
      hashmap[nums[i]] = i;
    }
    return vector<int>{0, 0};
  }
};

int main(void) {
  Solution sol = Solution();

  int cases;
  cin >> cases;

  for (; cases > 0; cases--) {
    size_t size, target;
    cin >> size >> target;
    vector<int> nums;
    for (int i = 0; i < size; i++) {
      int num;
      cin >> num;
      nums.push_back(num);
    }
    println("nums = {}, target = {}", nums, target);
    println("{}", sol.twoSum(nums, target));
  }
}
