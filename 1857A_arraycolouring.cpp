#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for(int i = 0; i < t; i++)
    {
        int n ;
        cin >> n;
        int cntodd = 0;
        int cnteven = 0;

        vector<int> arr(n,0);
        for(int j =0 ; j < n ; j++)
        {
            cin>>arr[j];
            if(arr[j]% 2 == 0) cnteven++;
            else cntodd++;
        }

        if(cntodd%2 == 0) cout<<"YES"<<"\n";
        else cout<<"NO"<<"\n";
    }
    return 0;
}