#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;

void solve()
{
    long long n;
    cin >> n;

    if(n % 2 == 1 || n < 4)
    {
        cout <<"-1 \n";
        return ;
    }

    long long min_ele = 0;
    if(n % 6 == 0 ) 
    {
        min_ele = n / 6;
    }
    else if(n % 6 == 4)
    {
        min_ele = n /6 + 1;
    }
    else{
        min_ele = n / 6 - 1  + 2 ;// for 4 and -1 for 6;
    }
    cout << min_ele << " ";

    long long max_ele = 0;

    if(n % 4 == 0)
    {
        max_ele = n / 4;
    }
    else{
        max_ele = n / 4 - 1 + 1;
    }
    cout<< max_ele<<endl;
    
    return ;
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