#include <iostream>
#include <vector>
using namespace std;
 
bool isSumOfTwo(vector<int>& arr, int idx) {
    int target = arr[idx];
    int l = 0;
    int r = idx - 1;
 
    while (l <=r) {
        int sum =arr[l] + arr[r];
        if (sum == target) {
            return true;
        } else if (sum < target) {
            l++;
        } else {
            r--;
        }
    }
    return false;
}
 
void solve() {
    int n;
    cin >> n;
 
    vector<int>arr(n);
    for (int i = 0; i < n; i++) {
        cin >>arr[i];
    }
 
    int count = 0;
    for (int k =0; k < n ; k++) {
        if (isSumOfTwo( arr, k) ) {
            count++;
        } 
    }
 
    cout << count<<endl;
}
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}