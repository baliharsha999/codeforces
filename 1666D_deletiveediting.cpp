#include <iostream>
#include <map>
#include <string>

using namespace std;

void solve() {
    string s, t;
    cin >> s >> t;

    map<char, int> mpp;
    for (char c : s) mpp[c]++;
    for (char c : t) mpp[c]--;

    for (auto& [ch, count] : mpp) {
        if (count < 0) {
            cout << "NO\n";
            return;
        }
    }

    string res = "";
    for (char c : s) {
        if (mpp[c] > 0) {
            mpp[c]--;
        } else {
            res += c;
        }
    }

    if (res == t) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    int n;
    cin >> n;
    while (n--) {
        solve();
    }
    return 0;
}