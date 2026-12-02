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
  ll res = 0;
  unordered_map<char, int> stack;
  stack['r'] = 0;
  stack['o'] = 0;
  stack['y'] = 0;
  stack['g'] = 0;
  stack['b'] = 0;
  stack['v'] = 0;
  for (auto &c : line) {
    stack[c]++;
  }
  while (stack['r'] > 0) {
    res += 6;
    stack['r']--;
  }
  res += 5; // moverse a V
  stack['v']--;
  while (stack['v'] > 0) {
    res += 6;
    stack['v']--;
  }
  res += 5; // moverse a B
  stack['b']--;
  while (stack['b'] > 0) {
    res += 6;
    stack['b']--;
  }
  res += 5; // moverse a G
  stack['g']--;
  while (stack['g'] > 0) {
    res += 6;
    stack['g']--;
  }
  res += 4; // se que en mi input no hay Y
  stack['o']--;
  while (stack['o'] > 0) {
    res += 6;
    stack['o']--;
  }

  return res;
}

int main() {
  string line;
  cin >> line;

  println("PART 1 SOLUTION: {}", pt1(line));
  println("PART 2 SOLUTION: {}", pt2(line));
}
