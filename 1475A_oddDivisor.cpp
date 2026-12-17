#include<iostream>
using namespace std;

void solve()
{
    long long n ;
    cin >> n;

    if(n % 2 ==1 )
    {
        cout <<"YES\n";
        return ;
    }

    while( n)
    {

        if(n == 2)
        {
            cout << "NO\n";
            return ;
        }
        else if(n % 2 != 0)
        {
            cout << "YES\n";
            return ;
        }
        n = n / 2;
    }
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