#include <bits/stdc++.h>
using namespace std;
 
void solve()
{
    int n, q;
    cin >> n >> q;
 
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
 
    vector<int> x(q);
    for (int i = 0; i < q; i++)
    {
        cin >> x[i];
    }
 
    int min_x = 31;
 
    for (int i = 0; i < q; i++)
    {
        if (x[i] >= min_x)
        {
            continue;
        }
 
        min_x = x[i];
        int value = 1 << min_x;
        int new_val = 1 << (min_x - 1);
 
        for (int j = 0; j < n; j++)
        {
            if (a[j] % value == 0)
            {
                a[j] = a[j] + new_val;
            }
        }
    }
 
    for (int i = 0; i < n; i++)
    {
        if (i > 0)
        {
            cout << " ";
        }
        cout << a[i];
    }
    cout << "
";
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