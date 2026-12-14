#include <iostream>
#include <algorithm>
using namespace std;

void solve() {
    long long a, b;
    int n;
    cin >> a >> b >> n;

    long long total_timer = b;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        total_timer += min(x, a - 1);
    }

    cout << total_timer << "\n";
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