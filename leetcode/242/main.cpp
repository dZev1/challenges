#include <bits/stdc++.h>
#include <print>

using namespace std;

class Solution {
public:
  bool isAnagram(string s, string t) {
    /*if (s.size() != t.size())
      return false;
    unordered_map<char, int> hashmap;
    for (auto c : s) {
      if (hashmap.find(c) == hashmap.end()) {
        hashmap[c] = 0;
      }
      hashmap[c]++;
    }
    for (auto c : t) {
      if (hashmap.find(c) == hashmap.end()) {
        return false;
      }
      hashmap[c]--;
    }
    for (auto c : s) {
      if (hashmap[c] != 0)
        return false;
    }
    return true;
    */

    // OTRA SOLUCION
    if (s.size() != t.size())
      return false;
    sort(s.begin(), s.end());
    sort(t.begin(), t.end());
    return s == t;
  }
};

int main(void) {
  Solution sol = Solution();

  int cases;
  cin >> cases;

  for (; cases > 0; cases--) {
    string s, t;
    cin >> s;
    cin >> t;
    vector<int> vec;

    println("s = {}, t = {}", s, t);
    println("{}", sol.isAnagram(s, t));
  }
}
