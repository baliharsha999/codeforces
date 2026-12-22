#include<iostream>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    
    int x = n-1;
    while ((x & (x - 1)) != 0) {
        x = x & (x - 1);
    }
    int d = x - 1;
    while(d)
    {
        cout << d << " ";
        d = d - 1;
    }
    cout << "0 ";

    while(x < n)
    {
        cout << x <<" ";
        x++;
    }
    cout << endl;
    return ;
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