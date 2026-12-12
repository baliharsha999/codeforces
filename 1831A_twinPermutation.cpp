#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for(int tc = 0 ; tc < t; tc++)
    {
        int n ;
        cin >> n;

        vector<int>a(n,0);
        vector<int>b(n,0);

        for(int i = 0 ; i < n ; i++)
        {
            cin >> a[i];
            b[i]=(n - a[i] + 1);
        }

        for(int i = 0 ; i < n ; i++)
        {
            cout << b[i] << " ";
        }
        cout << endl;
    }
    return 0;
}