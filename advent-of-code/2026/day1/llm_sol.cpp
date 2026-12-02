#include <bits/stdc++.h>

using namespace std;
using ul = unsigned long;
using ll = long long;
using ull = unsigned long long;

int main() {
    unordered_map<int, int> counts;
    int id;
    while (cin >> id) {
        counts[id]++;
    }

    vector<pair<int,int>> items;
    for (const auto [id, freq] : counts) {
        items.push_back({freq, id});
    }

    ranges::sort(items);

    ll pt1_res = 1;
    ll pt2_res = 1;
    ul n = items.size();

    for (int i = 0; i < 3; i++) {
        pt1_res *= items[n - 1 - i].second;
        pt2_res *= items[i].second;
    }

    println("PART 1 SOLUTION: {}", pt1_res);
    println("PART 2 SOLUTION: {}", pt2_res);
}
