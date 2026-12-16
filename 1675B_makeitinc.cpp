#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int ans = 0;

    for (int i = n - 2; i >= 0; i--) {
        while (a[i] >= a[i + 1]) {
            if (a[i] == 0) {
                cout << -1 << "\n";
                return;
            }
            a[i] /= 2;
            ans++;
        }
        if (a[i] == 0 && i != 0) {
            cout << -1 << "\n";
            return;
        }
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