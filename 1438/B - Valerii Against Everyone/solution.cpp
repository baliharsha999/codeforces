#include <iostream>
#include <unordered_map>
using namespace std;
 
void solve()
{
    int n;
    cin >> n;
 
    unordered_map<int, int> mpp;
    int ele;
    bool found = false;
 
    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        mpp[ele]++;
        if (mpp[ele] == 2)
        {
            found = true;
        }
    }
 
    if (found)
        cout << "YES
";
    else
        cout << "NO
";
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