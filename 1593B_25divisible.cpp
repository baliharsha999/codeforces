#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

void solve() {
    long long n;
    cin >> n;
    string s = to_string(n);

    int len = s.size();
    int ans = len;
    
    for (int i = 0; i < len; i++) {
        for (int j = i + 1; j < len; j++) {
            int last_two = (s[i] - '0') * 10 + (s[j] - '0');
            if (last_two % 25 == 0) {
                int deletions = len - i - 2;
                ans = min(ans, deletions);
            }
        }
    }

    cout << ans << "\n";
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}