#include <iostream>
#include <algorithm>
using namespace std;
 
void solve()
{
    unsigned long long a, b;
    cin >> a >> b;
 
    if (a == b)
    {
        cout << "0
";
        return;
    }
 
    if (a < b)
    {
        swap(a, b);
    }
 
    unsigned long long cnt = 0;
 
    while (a > b && a % 2 == 0)
    {
        a = a / 2;
        cnt++;
    }
    
    if(a != b)
    {
        cout << "-1
";
        return ;
    }
 
    // first i need to divide by 3 ansd the remaining by 2 and remaining by 1
    int ans = cnt / 3;
    int ans2 = (cnt % 3)/2;
    int ans3 = (cnt % 3) % 2;
 
    ans = ans + ans2 + ans3;
    cout << ans << endl;
}
 
int main()
{
    int t;
    cin >> t;
 
    while (t--)
    {
        solve();
    }
    return 0;
}