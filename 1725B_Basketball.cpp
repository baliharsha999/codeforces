#include <iostream>
#include <algorithm>
#include <functional>
#include <vector>
using namespace std;

int main() {
    long long n, d;
    cin >> n >> d;

    vector<long long> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end(), greater<long long>());

    long long left = 0;
    long long right = n - 1;
    long long ans = 0;

    while (left <= right) {
        long long needed = d / arr[left] + 1;

        if (needed > right - left + 1) {
            break;
        }

        left++;
        right -= (needed - 1);
        ans++;
    }

    cout << ans << endl;
    return 0;
}