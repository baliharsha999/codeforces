#include<iostream>
using namespace std;

void solve()
{
    int a , b;
    cin >> a >> b;

    int valuexor = 0;

    if(a % 4 == 0)
    {
        valuexor = 0;
    } 
    else if(a % 4 == 1)
    {
        valuexor = a - 1;
    }
    else if(a % 4 == 2)
    {
        valuexor = 1;
    }
    else
    {
        valuexor = a;
    }
    int ans = a;
    if(valuexor == b)
    {
        cout << ans <<endl;
        return ;
    }
    int hehe = 0;
    hehe = valuexor ^ b;
    if(hehe ==  a)
    {
        ans = ans + 2;
    }
    else{
        ans = ans + 1;
    }

    cout << ans <<endl;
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