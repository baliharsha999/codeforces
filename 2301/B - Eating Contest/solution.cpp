#include<iostream>
using namespace std;
 
void solve()
{
    int n , m;
    cin >> n>>m;
 
    int x , y;
    cin >> x >> y;
 
    if(x == 1|| y == 1||x==n||y==m)
    {
        cout << "Alice
";
        return;
    }
 
    if(((n*m)-5)%2 == 1)
    {
        cout << "Alice
";
    }
    else{
        cout << "Bob
";
    }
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