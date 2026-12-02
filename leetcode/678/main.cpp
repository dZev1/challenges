#include <bits/stdc++.h>
#include <print>
#include <stack>


using namespace std;

class Solution {
public:
  bool checkValidString(string s) {
      stack<char> p;
      stack<char> wc;

      for (auto c : s) {

          if (c == '(')
              p.push('(');
          if (c == ')') {
              if (p.empty() && wc.empty())
                  return false;
              if (p.empty())
                  wc.pop();
              else
                  p.pop();
          }
      }
      return p.empty();
  }
};

int main(void) {
  Solution sol = Solution();

  int cases;
  cin >> cases;

  for (; cases > 0; cases--) {
    string s;
    cin >> s;
    std::println("{}", sol.checkValidString(s));
  }
}
