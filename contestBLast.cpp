#include<iostream>
#include<string>
using namespace std;

void solve()
{
    string s;
    cin >> s;

    long long ans = 1;
    if(s[s.size() - 1] == 'L') 
    {
        cout << "-1\n";
        return ;
    }

    for(int i = s.size() -1 ; i >=0 ; i--)
    {
        if(s[i] == 'S')
        {
            ans += ans + 1;
        }
        else{
            ans += 1;
        }
    }
    cout << ans << endl;
}

int main()
{
    int  t;
    cin >> t;

    while(t--)
    {
        solve();
    }
    return 0;
}