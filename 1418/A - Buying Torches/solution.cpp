#include <iostream>
using namespace std;
 
void solve() {
    unsigned long long x, y, k;
    cin >> x >> y >> k;
 
    unsigned long long sticks_needed = k * y + k - 1;
    unsigned long long gain = x - 1;
    unsigned long long stick_trades = (sticks_needed + gain - 1) / gain;
    unsigned long long trades = stick_trades + k;
 
    cout << trades << '
';
}
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}