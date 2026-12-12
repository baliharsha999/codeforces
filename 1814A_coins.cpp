#include<iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for(int tc = 0; tc < t; tc++)
    {
        long long n , k;
        cin >> n >> k;

        if(n%2 == 0)
        {
            if(k% 2 == 0 ) cout<<"YES\n";
            else
            {
                cout<<"YES\n";
            }
        }
        else
        {
            if(k%2 == 0) cout<< "NO\n";
            else cout<<"YES\n";
        }
    }
    return 0;
}