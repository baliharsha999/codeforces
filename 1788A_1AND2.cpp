#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for(int tc = 0 ; tc < t ; tc++)
    {
        int n;
        cin >>n;
        vector<int>arr(n,0);
        int cnt2 = 0;
        for( int i = 0; i < n ; i++)
        {
            cin >> arr[i];
            if(arr[i] == 2) cnt2++;
        }
        if(cnt2%2 !=0)
        {
            cout<<"-1"<<endl;
            continue;
        }
        int cnt = 0;
        for(int i = 0; i < n ; i++)
        {
            if(arr[i] ==2) cnt++;
            if(cnt2 /2 == cnt)
            {
                cout<<i+1<<endl;
                break;
            }
        }
    }
    return 0;
}