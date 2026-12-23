#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<int> arr(n);
    int maxi = -1;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        maxi = max(arr[i] , maxi);
    }

    if (n == 1)
    {
        cout << maxi << '\n';
    }
    else if (arr[0] == maxi || arr[n - 1] == maxi)
    {
        cout << maxi - 1<< endl;
    }
    else
    {
        cout << maxi - 2 << endl;
    }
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