#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    long long ele;
    map<long long, int> mpp;
    int max_freq = 0;

    for (int i = 0; i < n; i++) {
        cin >> ele;
        mpp[ele]++;
        max_freq = max(max_freq, mpp[ele]);
    }

    if (max_freq == n) {
        cout << "0\n";
        return;
    }

    int curr = max_freq;
    int ops = 0;

    while (curr < n) {
        ops++;
        int can_add = min(curr, n - curr);
        ops += can_add; 
        curr += can_add;
    }

    cout << ops << "\n";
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