#include<iostream>
#include<climits>
#include<vector>
#include<cstdlib>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t;
    cin >> t;

    vector<long long> arr;

    for(long long tc = 0 ; tc < t; tc++)
    {
        long long n;
        cin>>n;
        long long ele;
        long long firstele;
        arr.resize(n+1);

        for(long long i = 1; i <= n ; i++)
        {
            cin >> ele;
            if(i == 1) firstele = ele;
            arr[ele] = i;
        }
        long long dis = abs(arr[firstele] - arr[n]);
        for(long long i = n ; i > 1 ; i--)
        {
            dis = dis + abs(arr[i] - arr[i-1]);
        }
        cout<<dis<<endl;
    }
    return 0;
}