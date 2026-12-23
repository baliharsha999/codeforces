#include<iostream>
#include<vector>
using namespace std;

void solve()
{
    long long n , s;
    cin >> n >> s;

    vector<long long>arr(n);
    for(int i = 0 ; i < n ; i++)
    {
        arr[i] = i + 1;
    }

    long long min_sum = n * (n + 1)/2;
    long long req_sum = s - min_sum;

    if(min_sum > s)
    {
        cout << "-1\n";
        return ;
    }

    long long add = req_sum / n;
    long long rem = req_sum % n;

    for(int i = 0 ; i < n ; i++)
    {
        arr[i] += add;
    }

    for(int i = n - 1 ; i >= n-rem ; i--)
    {
        arr[i]++;
    }

    for(int j = 0 ; j < n ; j++)
    {
        cout << arr[j] << " ";
    }
    cout << "\n";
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