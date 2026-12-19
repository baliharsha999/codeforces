#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;

void solve()
{
    int n, k;
    cin >> n >> k;

    int ele;
    int ans = INT_MAX;
    int even_count = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        if (ele % 2 == 0) even_count++;
        ans = min(ans, (k - (ele % k)) % k);
    }

    if (k == 4)
    {
        ans = min(ans, max(0, 2 - even_count));
    }

    cout << ans << "\n";
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }
    return 0;
}