#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;

void solve()
{
    long long n;
    cin >> n;

    long long ele;
    long long op = 0;
    int ans = 0;
    for(int i = 0 ; i < n ; i++)
    {
        cin >> ele;
        if(ele != 0) op = 1;
        else
        {
            ans = ans + op;
            op = 0;
        }
    }
    ans = ans + op;
    ans = min ( ans , 2);
    cout << ans << "\n";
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
}