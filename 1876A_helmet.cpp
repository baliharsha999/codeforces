#include<iostream>
#include<map>
#include<vector>
using namespace std;

void solve()
{
    long long n , p;
    cin >> n >> p;

    vector<long long> a(n,0);
    vector<long long> b(n,0);
    for(int i = 0; i < n ; i++)
    {
        cin >> a[i];
    }
    for(int i = 0 ; i < n ; i++)
    {
        cin >> b[i];
    }
    map<long long, long long> mp;
    for (int i = 0; i < n; i++) {
        mp[b[i]] += a[i];
    }
    long long i = 1;
    long long costi = p;
    for(auto [cost , cap] : mp)
    {
        if( cost <= p && i < n)
        {
            if( cap <= n - i)
            {
                costi += cost * cap;
                i = i + cap;
            }
            else{
                costi += cost * (n-i);
                i = n; 
            }
        }
        else break;
    }
    costi += p * (n - i);
    cout << costi<<endl;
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