#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
 
void solve() {
    int m, n;
    cin >>m >> n;
 
    vector<string> s(m);
    vector<int> arr(m,0);
 
    for(int i = 0; i < m; i++) {
        cin >> s[i];
        for(int j = 0; j < n; j++) {
            if(s[i][j] == '#') arr[i]++;
        }}
 
    for(int i =0; i < m; i++) {
        for (int j = i + 1;j < m; j++) {
            if(arr[j] > arr[i]) {
                swap(arr[i], arr[j]);
                swap(s[i],s[j]);
            }
        }
    }
 
    bool ok = true;
    for(int i = 0; i < m - 1;i++) {
        for(int j = 0; j < n; j++) {
            if(s[i+1][j] == '#' && s[i][j] =='.') {
                ok =false;
            }
        }
    }
 
    if(ok) cout << "YES
";
    else cout << "NO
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