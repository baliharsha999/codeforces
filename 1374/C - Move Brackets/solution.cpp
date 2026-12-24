#include<iostream>
#include<string>
#include<climits>
using namespace std;
 
void solve()
{
    int n;
    string s;
    cin >> n >> s;
 
    int cnt = 0;
    int min_balance = 0;
 
    for(char c : s)
    {
        if(c == '(') cnt++;
        else
        {
            cnt--;
            min_balance = min(min_balance , cnt);
        }
    }
    cout << -1*min_balance << endl;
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