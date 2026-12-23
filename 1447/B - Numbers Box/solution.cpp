#include<iostream>
#include<climits>
using namespace std;
 
void solve()
{
    int n , m ;
    cin >> n >> m;
 
    int ele;
    int sum = 0;
    int mini = 101;
    int cnt = 0;
 
    for(int i = 0; i < n ; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cin >> ele;
            if(ele <=0)
            {
                cnt++;
                ele = -1 * ele;
            }
            sum = sum + ele;
            mini = min(mini , ele);
        }
    }
 
    if(cnt % 2 == 1)
    {
        sum = sum - 2 * mini;
    }
    
    cout << sum << endl;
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