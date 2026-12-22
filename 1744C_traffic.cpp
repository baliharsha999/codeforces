#include<iostream>
#include<string>
#include<climits>
#include<algorithm>
#include<cctype>
using namespace std;

void solve()
{
    long long n;
    char ch;
    cin >> n >> ch;

    string s;
    cin >> s;
    s = s + s;

    long long ans = 0;
    long long len = 0;
    for(char c : s)
    {
        if(c == 'g')
        {
            ans = max(ans , len);
            len = 0;
        }
        else if(c == ch || len > 0)
        {
            len++;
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