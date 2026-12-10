#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int t;
    cin >> t;

    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;
        int element1 = -1, element2 = -1;
        int count1 = 0, count2 = 0;
        bool has_three_distinct = false;

        for (int j = 0; j < n; j++) {
            int x;
            cin >> x;

            if (element1 == -1 || x == element1) {
                element1 = x;
                count1++;
            } else if (element2 == -1 || x == element2) {
                element2 = x;
                count2++;
            } else {
                has_three_distinct = true;
            }
        }

        if (has_three_distinct) {
            cout << "NO\n";
        } else if (count2 == 0 || abs(count1 - count2) <= 1) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}