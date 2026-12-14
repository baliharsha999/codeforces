#include<iostream>
using namespace std;

void solve()
{
    long long n ;
    cin >> n;

    long long ans = 0;

    for(long long i = 1 ; i <= n ; i++)
    {
        if(n % i != 0)
        {
            break;
        }
        ans += 1;
    }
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
    return 0;
}