#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;

    int n;
    string s;
    for (int i = 0; i < t; i++) {
        cin >> n;
        cin >> s;

        int total_dots = 0;
        bool has_three = false;

        for (int j = 0; j < n; j++) {
            if (s[j] == '.') {
                total_dots++;
            }
            if (j + 2 < n && s[j] == '.' && s[j + 1] == '.' && s[j + 2] == '.') {
                has_three = true;
            }
        }

        if (has_three) {
            cout << 2 << '\n';
        } else {
            cout << total_dots << '\n';
        }
    }

    return 0;
}