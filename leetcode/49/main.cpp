#include <bits/stdc++.h>
#include <print>
#include <unordered_map>

using namespace std;

class Solution {
public:
  vector<vector<string>> groupAnagrams(vector<string> &strs) {
    unordered_map<string, vector<string>> map;
    for (auto x : strs) {
      string anagram = x;
      sort(anagram.begin(), anagram.end());
      if (map.find(anagram) == map.end()) {
        map[anagram] = vector<string>();
      }
      map[anagram].push_back(x);
    }
    vector<vector<string>> vec;
    for (const auto &k : std::views::keys(map)) {
      vec.push_back(map[k]);
    }
    return vec;
  }
};

int main(void) {
  Solution sol = Solution();

  int cases;
  cin >> cases;

  for (; cases > 0; cases--) {
    size_t size;
    cin >> size;
    vector<string> vec;
    for (size_t i = 0; i < size; i++) {
      string str;
      cin >> str;
      vec.push_back(str);
    }
    std::println("{}", sol.groupAnagrams(vec));
  }
}
