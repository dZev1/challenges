#include <bits/stdc++.h>
#include <functional>
#include <queue>
#include <string>

using namespace std;

int main() {
    map<int, int> hashmap;

    for (string line; getline(cin, line); ) {
        int id = stoi(line);

        if (hashmap.find(id) == hashmap.end()) {
            hashmap[id] = 0;
        }

        hashmap[id]++;
    }

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
    priority_queue<pair<int, int>, vector<pair<int, int>>, less<pair<int, int>>> maxHeap;

    for (const auto [id, freq] : hashmap) {
        minHeap.push({freq, id});
        maxHeap.push({freq, id});
        if (minHeap.size() > 3) minHeap.pop();
        if (maxHeap.size() > 3) maxHeap.pop();
    }

    int pt1_res = 1;
    int pt2_res = 1;

    for (int i = 0; i < 3; i++) {
        pt1_res *= minHeap.top().second;
        pt2_res *= maxHeap.top().second;
        minHeap.pop();
        maxHeap.pop();
    }

    println("PART 1 SOLUTION: {}", pt1_res);
    println("PART 2 SOLUTION: {}", pt2_res);
}
