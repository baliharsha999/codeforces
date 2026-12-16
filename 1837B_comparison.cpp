#include <algorithm>
#include <iostream>
#include <string>

using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    int max_streak = 1;
    int cur_streak = 1;

    for (int i = 1; i < n; i++) {
        if (s[i] == s[i - 1]) {
            cur_streak++;
        } else {
            cur_streak = 1;
        }
        max_streak = max(max_streak, cur_streak);
    }

    cout << max_streak + 1 << "\n";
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