#include<iostream>
#include<string>
#include <algorithm>
using namespace std;

void solve()
{
    string s;
    cin >> s;

    int i = 0;
    int j = 0;

    for(char c : s)
    {
        if(c == '0') i++;
        else j++;
    }

    int d = min(i , j);

    if(d % 2==1)
    {
        cout << "DA\n";
    }
    else cout << "NET\n";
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