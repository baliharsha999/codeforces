#include <iostream>
using namespace std;

void solve()
{
    long long n, k, q;
    cin >> n >> k >> q;

    long long ele;
    long long lng = 0;
    long long ans = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        if (ele <= q)
        {
            lng++;
        }
        else
        {
            if (lng >= k)
            {
                lng = lng - k + 1;
                ans += lng * (lng + 1) / 2;
            }
            lng = 0;
        }
    }
    if (lng >= k)
    {
        lng = lng - k + 1;
        ans += lng * (lng + 1) / 2;
    }
    cout << ans << "\n";
}

int main()
{
    long long t;
    cin >> t;

    while (t--)
    {
        solve();
    }
    return 0;
}