#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<long long> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Compress consecutive duplicates (e.g., 1 2 2 1 -> 1 2 1)
    vector<long long> comp;
    for (long long x : arr) {
        if (comp.empty() || comp.back() != x) {
            comp.push_back(x);
        }
    }

    int m = comp.size();
    if (m <= 1) {
        cout << 0 << "\n";
        return;
    }

    map<long long, int> freq;
    for (long long x : comp) {
        freq[x]++;
    }

    int ans = m;
    for (auto& [val, cnt] : freq) {
        int moves = cnt + 1;
        if (comp.front() == val) moves--;
        if (comp.back() == val) moves--;
        ans = min(ans, moves);
    }

    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}