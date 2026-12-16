#include<iostream>
#include<cstdlib>
#include<cmath>
using namespace std;

int main()
{
    int t;
    cin>>t;

    while(t)
    {
        long long a , b;
        cin >> a >> b;

        long long d = abs(a-b);

        if( a == b)
        {
            cout << "0" << " " << "0\n";
            continue;
        }

        cout << d << " " << min( a % d , d - (a%d)) << endl; 
        t = t - 1;
    }
    return 0;
}
