#include <bits/stdc++.h>
#include <print>

using namespace std;
bool is_l_lindo(string s, int begin, int end, char l);

int main() {
  int n;
  cin >> n;

  for (; n > 0; n--) {
    int size;
    cin >> size;
    string s;
    cin >> s;

    println("{}", is_l_lindo(s, 0, size - 1, 'a'));
  }
}

bool is_l_lindo(string s, int begin, int end, char l) {
  if (begin == end)
    return s == to_string(l);
  return is_l_lindo(s, begin, end / 2, l) && is_l_lindo(s, end / 2, end, l + 1);
}
