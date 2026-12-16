#include<iostream>
#include<vector>
#include<maths>
#include<algorithm>
#include<climits>
using namespace std;

void solve()
{
    long long a , b;

    if(a == b) 
    {
        cout<<"-1\n";
        return;
    }
    if(gcd(a,b) == 1)
    {
        cout<<min(a,b)<<endl;
        return;
    }

    for (long long i = 1; i * i <= a; i++) {
        if (a % i == 0) {
            factors.push_back(i);
            if (i != a / i) {
                factors.push_back(a / i);
            }
        }
    }

    for (long long i = 1; i * i <= b; i++) {
        if (b % i == 0) {
            factors.push_back(i);
            if (i != b / i) {
                factors.push_back(b / i);
            }
        }
    }

    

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