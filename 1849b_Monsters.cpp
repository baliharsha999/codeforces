#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void solve() {
    long long n, k;
    cin >> n >> k;

    vector<pair<long long, int>> store;
    store.reserve(n);

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        long long rem = x % k;
        if (rem == 0) rem = k;
        store.push_back({rem, i + 1});
    }

    sort(store.begin(), store.end(), [](const auto& a, const auto& b) {
        if (a.first != b.first) return a.first > b.first;
        return a.second < b.second;
    });

    for (int i = 0; i < n; i++) {
        cout << store[i].second << (i + 1 == n ? '\n' : ' ');
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}