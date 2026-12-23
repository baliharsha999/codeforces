#include<bits/stdc++.h>
using namespace std;

bool isPrime(int n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;

    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}

int findnextper(int a)
{
    int ele2 = a;
    while(!isPrime(ele2))
    {
        ele2++;
    }
    return ele2;
}

void solve()
{
    int d;
    cin >> d;

    int ele1 = 1;
    int ele2 = findnextper(ele1 + d);
    int ele3 = findnextper(ele2 + d);

    long long ele4 = ele1 * ele2 * ele3;
    
    cout << ele4 << endl;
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