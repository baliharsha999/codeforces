#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;

int main()
{
    int t ;
    cin >> t;

    vector<int> arr(100,0);

    for(int i = 0 ; i < t ; i++)
    {
        int n , k;
        cin >> n;
        cin >> k;
        arr.resize(n,0);
        for(int j = 0 ; j < n ; j++)
        {
            cin >> arr[j];
        }

        auto it = find(arr.begin(), arr.end(), k);
        if(it != arr.end()) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}