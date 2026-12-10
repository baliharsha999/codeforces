#include <iostream>
#include <vector>
using namespace std;

int main() {
    int TC;
    cin >> TC;

    for (int i = 0; i < TC; i++) {
        int n, k;
        cin >> n >> k;

        vector<int> arr(n);
        for (int j = 0; j < n; j++) {
            cin >> arr[j];
        }

        if (k == 1) {
            bool sorted = true;
            for (int z = 0; z < n - 1; z++) {
                if (arr[z] > arr[z + 1]) {
                    sorted = false;
                    break;
                }
            }
            if (sorted) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        } else {
            cout << "YES" << endl;
        }
    }

    return 0;
}