#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; i++)
    {
        int visits;
        cin >> visits;
        arr[i] = {visits, i + 1};
    }
    sort(arr.begin(), arr.end(), greater<pair<int, int>>());

    vector<int> pos(n + 1, 0);
    int forpos = 1;
    int forneg = -1;
    long long ans = 0;

    for (int i = 0; i < n; i++)
    {
        int visits = arr[i].first;
        int idx = arr[i].second;

        if (i % 2 == 0)
        {
            pos[idx] = forpos;
            ans += 1LL * visits * 2 * abs(forpos);
            forpos++;
        }
        else
        {
            pos[idx] = forneg;
            ans += 1LL * visits * 2 * abs(forneg);
            forneg--;
        }
    }

    cout << ans << "\n";
    for (int i = 0; i <= n; i++)
    {
        cout << pos[i] << " ";
    }
    cout << "\n";


}

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        solve();
    }
    return 0;
}