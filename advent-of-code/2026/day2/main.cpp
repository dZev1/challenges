#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ul = unsigned long;
using ull = unsigned long long;

ll pt1(const string &line) {
  ll res = 0;
  unordered_map<char, int> path;
  path['r'] = 0;
  path['o'] = 1;
  path['y'] = 2;
  path['g'] = 3;
  path['b'] = 4;
  path['v'] = 5;

  ll last_dist_from_origin = 0;
  ll dist_from_origin = 0;
  ll distance = 0;
  for (auto &curr : line) {
    dist_from_origin = path[curr];
    if (dist_from_origin <= last_dist_from_origin) {
      distance = 6 - abs(last_dist_from_origin - dist_from_origin);
    } else {
      distance = abs(last_dist_from_origin - dist_from_origin);
    }
    res += distance;
    last_dist_from_origin = path[curr];
  }
  return res;
}

ll pt2(const string &line) {
  unordered_map<char, int> count;
  for (auto &c : line) count[c]++;

  string newWay;
  for (auto &c : string("rvbgyo")) {
      newWay.append(count[c], c);
  }

  return pt1(newWay);
}

int main() {
  string line;
  cin >> line;

  println("PART 1 SOLUTION: {}", pt1(line));
  println("PART 2 SOLUTION: {}", pt2(line));
}
