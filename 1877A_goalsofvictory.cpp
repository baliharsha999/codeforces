#include<iostream>
using namespace std;

int main()
{
    int t ;
    cin >> t;

    for(int i = 0 ; i < t ; i++)
    {
        int n;
        cin >> n;
        
        int sum = 0;
        int eff;
        for(int j = 0 ; j < n -1; j++)
        {
            cin>>eff;
            sum += eff;
        }
        sum *= (-1);
        cout<<sum<<endl;
    }
    return 0;
}