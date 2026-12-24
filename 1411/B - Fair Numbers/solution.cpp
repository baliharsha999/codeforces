#include <iostream>
 
using namespace std;
 
bool isFair(unsigned long long x)
{
    unsigned long long temp = x;
    while (temp)
    {
        unsigned long long d = temp % 10;
        if (d != 0 && x % d != 0)
            return false;
        temp /= 10;
    }
    return true;
}
 
void solve()
{
    unsigned long long n;
    cin >> n;
 
    while (!isFair(n))
    {
        n++;
    }
 
    cout << n << '
';
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}