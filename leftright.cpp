#include<iostream>
#include<vector>
#include<climits>
using namespace std;

long long costi(vector<long long> &arr , long long n)
{
    long long cost = 0;
    long long maxele = LLONG_MIN;
    for(int i = 0; i < n ; i++)
    {
        maxele = max(maxele , arr[i]);
        cost += maxele;
    }
    return cost;
}

void solve()
{
    long long n , x;
    cin >> n >> x;

    vector<long long> arr(n,0);

    for(int i = 0; i < n ; i++)
    {
        cin >> arr[i];
    }
    for(int i = 0 ; i < n ; i++)
    {
        arr.insert(arr.begin() + i , x);
        long long cost = costi(arr , n +1);
        cout<<cost<<" ";
        arr.erase(arr.begin() + i);
    }
    cout<<"\n";

}

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        solve();
    }
    return 0;
}