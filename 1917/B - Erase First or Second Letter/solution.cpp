#include <iostream>
#include <string>
#include <vector>
using namespace std;
 
void solve() {
    int n;
    string s;
    cin >> n >> s;
 
    vector<bool> seen(26, false);
    long long distinct = 0;
    long long ans = 0;
 
    for (char c : s) {
        if (!seen[c - 'a']) {
            seen[c - 'a'] = true;
            distinct++;
        }
        ans += distinct;
    }
 
    cout << ans << "
";
}
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
 
    return 0;
}