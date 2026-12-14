#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve()
{
    long long n, k;
    cin >> n >> k;

    vector<long long> arr(n);
    for(long long i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    long long max_keep = 1;
    long long curr_keep = 1;

    for(long long i = 0; i < n - 1; i++)
    {
        long long diff = arr[i + 1] - arr[i];
        if(diff <= k)
        {
            curr_keep++;
            max_keep = max(max_keep, curr_keep);
        }
        else
        {
            curr_keep = 1;
        }
    }

    cout << n - max_keep << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t;
    cin >> t;

    while(t--)
    {
        solve();
    }
    return 0;
}