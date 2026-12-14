#include <iostream>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    int ele, ans = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        ans ^= ele;
    }

    if (ans == 0)
    {
        cout << "1\n";
        cout << "1 " << n << "\n";
    }
    else if (n % 2 == 0)
    {
        cout << "2\n";
        cout << "1 " << n << "\n";
        cout << "1 " << n << "\n";
    }
    else
    {
        cout << "4\n";
        cout << "1 " << n - 1 << "\n";
        cout << "1 " << n - 1 << "\n";
        cout << n - 1 << " " << n << "\n";
        cout << n - 1 << " " << n << "\n";
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}