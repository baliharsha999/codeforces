#include<iostream>
#include<string>
#include<climits>
using namespace std;

int main()
{
    int n;
    cin >> n;
    
    string s;
    cin >> s;

    int ans = INT_MIN;
    int cnt = 0;

    for(char c : s)
    {
        if(c == 'R')
        {
            cnt++;
            ans = max(ans , cnt);
        }
        else cnt = 0;
    }
    ans = max(ans , cnt);
    cout << ans << endl;

    return 0;
}