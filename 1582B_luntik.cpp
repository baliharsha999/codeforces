#include <iostream>
using namespace std;

void solve() {
    int n;
    cin >> n;

    long long cnt0 = 0;
    long long cnt1 = 0;

    for (int i = 0; i < n; i++) {
        long long ele;
        cin >> ele;
        if (ele == 0) cnt0++;
        else if (ele == 1) cnt1++;
    }

    cout << (1LL << cnt0) * cnt1 << '\n';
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