#include<iostream>
#include<string>
using namespace std;

void solve()
{
    int n , r , b;
    cin >> n >> r >> b;

    int rem = r / (b + 1);
    int extra = r % (b + 1);

    string s = "";
    for(int i = 1 ; i <= rem ; i++)
    {
        s = s + "R";
    }

    string ans = "";
    for(int i = 1 ; i <= b + 1 ; i++)
    {
        ans = ans + s;

        if(extra > 0)
        {
            ans = ans + "R";
            extra = extra - 1;
        }

        if(i <= b)
        {
            ans = ans + "B";
        }
    }

    cout << ans << endl;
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