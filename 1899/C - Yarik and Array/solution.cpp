#include <bits/stdc++.h>
using namespace std;
 
void solve()
{
    int n;
    cin >> n;
 
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
 
    int ans = arr[0];
    int curr = arr[0];
 
    for (int i = 1; i < n; i++)
    {
        if ((arr[i] & 1) == (arr[i - 1] & 1) || curr < 0)
        {
            curr = arr[i];
        }
        else
        {
            curr += arr[i];
        }
        ans = max(ans, curr);
    }
 
    cout << ans << '
';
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