#include<iostream>
#include<string>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    string s;
    cin >> s;
    int ans = 0;
    int cnt = 0;

    for(int i = 1; i <= n+1 ; i++)
    {
        if(s[i] == s[i-1]) cnt = 1;
        else{
            ans = ans + cnt;
            cnt = 0;
        }
    }
    cout << ans << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t;
    cin>>t;

    while(t--)
    {
        solve();
    }
    return 0;
}