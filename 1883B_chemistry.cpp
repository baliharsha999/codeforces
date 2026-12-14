#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        string s;
        cin >> s;

        vector<int> arr(26, 0);
        for (char c : s) {
            int index = c - 'a';
            arr[index]++;
        }

        int cntodd = 0;
        for (int i = 0; i < 26; i++) {
            if (arr[i] % 2 != 0) {
                cntodd++;
            }
        }

        if (cntodd <= k + 1) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}