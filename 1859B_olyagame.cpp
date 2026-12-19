#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    int global_min = INT_MAX;
    vector<int> second_mins;

    for(int j = 0; j < n; j++)
    {
        int m;
        cin >> m;
        int min1 = INT_MAX;
        int min2 = INT_MAX;

        for(int i = 0; i < m; i++)
        {
            int ele;
            cin >> ele;
            if(ele <= min1)
            {
                min2 = min1;
                min1 = ele;
            }
            else if(ele < min2)
            {
                min2 = ele;
            }
        }
        global_min = min(global_min, min1);
        second_mins.push_back(min2);
    }

    sort(second_mins.begin(), second_mins.end());

    long long ans = global_min;
    for(int i = 1; i < n; i++)
    {
        ans += second_mins[i];
    }

    cout << ans << "\n";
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