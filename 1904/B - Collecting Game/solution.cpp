#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<long long> a(n);
    vector<int> idx(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        idx[i] = i;
    }
 
    sort(idx.begin(), idx.end(), [&](int i, int j) {
        return a[i] < a[j];
    });
 
    vector<long long> pref(n);
    pref[0] = a[idx[0]];
    for (int i = 1; i < n; i++) {
        pref[i] = pref[i - 1] + a[idx[i]];
    }
 
    vector<int> sorted_ans(n);
    sorted_ans[n - 1] = n - 1;
    for (int i = n - 2; i >= 0; i--) {
        if (pref[i] >= a[idx[i + 1]]) {
            sorted_ans[i] = sorted_ans[i + 1];
        } else {
            sorted_ans[i] = i;
        }
    }
 
    vector<int> ans(n);
    for (int i = 0; i < n; i++) {
        ans[idx[i]] = sorted_ans[i];
    }
 
    for (int i = 0; i < n; i++) {
        cout << ans[i];
        if (i + 1 < n) {
            cout << ' ';
        }
    }
    cout << '
';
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