#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ul = unsigned long;
using ull = unsigned long long;

int main() {
  ll pt1_res = 0, pt2_res = 0;
  vector<string> map;
  for (string line; getline(cin, line);) {
    map.push_back(line);
  }
  ul height = map.size();
  ul width = map[0].size();

  for (ul i = 0; i < height; i++) {
    for (ul j = 0; j < width; j++) {
        if (map[i][j] != '#') continue;

        for (ul delta = 1; i + delta < height && j + delta < width; delta++) {
            if (map[i][j + delta] == '#' &&
                map[i + delta][j] == '#' &&
                map[i + delta][j + delta] == '#')
                pt1_res++;
        }
    }
  }
  // GIVE UP la parte 2. le pregunte a LLM asi que no lo voy a hacer para no arruinar
  // el AoC!
  println("PART 1 SOLUTION: {}", pt1_res);
  println("PART 2 SOLUTION: {}", pt2_res);
}
