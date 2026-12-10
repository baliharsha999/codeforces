#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;

    for (int tc = 0; tc < t; tc++) {
        int n, m;
        cin >> n >> m;

        string x, s;
        cin >> x >> s;

        int operations = 0;

        while (x.size() < s.size()) {
            x += x;
            operations++;
        }

        if (x.find(s) != string::npos) {
            cout << operations << '\n';
        } else {
            x += x;
            operations++;
            if (x.find(s) != string::npos) {
                cout << operations << '\n';
            } else {
                cout << -1 << '\n';
            }
        }
    }
    return 0;
}