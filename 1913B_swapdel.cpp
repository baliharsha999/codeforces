#include<iostream>
#include<string>
using namespace std;

void solve()
{
    string s;
    cin >> s;

    long long cnt0 = 0, cnt1 = 0;
    for (char c : s) {
        if (c == '0') cnt0++;
        else cnt1++;
    }

    long long i = 0;
    for (; i < (long long)s.size(); i++) {
        if (s[i] == '0') {
            if (cnt1 > 0) cnt1--;
            else break;
        } else {
            if (cnt0 > 0) cnt0--;
            else break;
        }
    }

    cout << (long long)s.size() - i << endl;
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