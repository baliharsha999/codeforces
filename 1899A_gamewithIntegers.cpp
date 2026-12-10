#include<iostream>
using namespace std;

int main()
{
    int t;
    cin>>t;

    int n ;
    int remainder ;
    for(int i = 0 ; i < t ; i++)
    {
        cout<< endl;
        cin>>n;

        remainder = n % 3;
        if(remainder == 0) cout << "Second";
        else if(remainder == 1) cout << "First";
        else cout << "First";
    }
    return 0;
}