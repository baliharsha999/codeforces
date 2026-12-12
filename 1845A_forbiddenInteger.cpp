#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    for (int i = 0; i < t; i++) {
        int n, k, x;
        cin >> n >> k >> x;

        bool isthere1 = (k >= 1 && x != 1);
        bool isthere2 = (k >= 2 && x != 2);
        bool isthere3 = (k >= 3 && x != 3);

        if (isthere1) {
            cout << "YES\n";
            cout << n << "\n";
            for (int j = 0; j < n; j++) {
                cout << 1 << " ";
            }
            cout << "\n";
        } 
        else {
            if (n % 2 == 0 && isthere2) {
                cout << "YES\n";
                cout << n / 2 << "\n";
                for (int j = 0; j < n / 2; j++) {
                    cout << 2 << " ";
                }
                cout << "\n";
            } 
            else if (n % 2 == 1 && isthere2 && isthere3) {
                int twos = (n - 3) / 2;
                cout << "YES\n";
                cout << 1 + twos << "\n";
                cout << 3 << " ";
                for (int j = 0; j < twos; j++) {
                    cout << 2 << " ";
                }
                cout << "\n";
            } 
            else {
                cout << "NO\n";
            }
        }
    }
    return 0;
}