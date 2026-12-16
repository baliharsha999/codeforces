#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<int> arr(n);
    int minele = INT_MAX;
    int maxele = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        minele = min(minele, arr[i]);
        maxele = max(maxele, arr[i]);
    }

    int ans = arr[n - 1] - arr[0];


    ans = max(ans, maxele - arr[0]);
    ans = max(ans, arr[n - 1] - minele);
    for (int i = 1; i < n; i++)
    {
        ans = max(ans, arr[i - 1] - arr[i]);
    }

    cout << ans << "\n";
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