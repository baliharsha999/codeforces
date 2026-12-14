#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for (int p = 0; p < t; p++)
    {
        int n;
        cin >> n;
        vector<int> a(n);

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            ans = ans ^ a[i];
        }

        if (n % 2 == 0)
        {
            if (ans != 0)
                cout << "-1\n";
            else
                cout << "1\n";
        }
        else
        {
            cout << ans << "\n";
        }
    }
    return 0;
}