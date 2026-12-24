#include <iostream>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long a, d, l,r, k;
        cin >> a>> d >> l >> r>> k;
 
        long long cur = a;
        for (int i = 1 ; i <= k; i++) {
            if(cur >=l && cur <= r) {
                cur = r + 1;
            }
 
            if(i==k) {
                cout << cur <<endl;
                break;
            }
            cur = cur + d;
        }
    }
    return 0;
}