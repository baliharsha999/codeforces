#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for(int tc = 0 ; tc < t ; tc++)
    {
        int n;
        cin >> n;

        vector<int>a(n,0);
        for(int i = 0 ; i < n ; i++)
        {
            cin >> a[i];
        }

        int maxi = INT_MIN;
        int cnt = 0;
        for(int i = 0; i < n ; i++)
        {
            if(a[i] == 0)
            {
                cnt++;
                maxi = max(maxi , cnt);
            }
            else cnt = 0;
        }
        if(maxi == INT_MIN) cout<<"0"<<endl;
        else cout<< maxi << endl;
    }
    return 0;
}