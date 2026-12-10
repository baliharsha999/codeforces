#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    for (int i = 0; i < t; i++) {
        string s;
        int score = 0;
        
        for (int j = 0; j < 10; j++) {
            cin >> s;
            for (int p = 0; p < 10; p++) {
                if (s[p] == 'X') {
                    int row_val = min(j + 1, 10 - j);
                    int col_val = min(p + 1, 10 - p);
                    
                    score += min(row_val, col_val);
                }
            }
        }
        cout << score << endl;
    }
    return 0;
}