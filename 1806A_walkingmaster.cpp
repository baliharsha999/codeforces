#include<iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for(int p = 0 ; p < t ; p++)
    {
        long long a , b , c, d;
        cin >> a >> b >> c >> d;

        long long dist = d - b;
        if(dist < 0){
            cout<<"-1"<<endl;
            continue;
        }
        long long op = dist;
        a = a + op;
        b = b + op;
        if(a < c)
        {
            cout<<"-1"<<endl;
            continue;
        }
        op += a - c;
        cout<<op<<endl;
    }
    return 0;
}