#include<iostream>
#include<vector>
using namespace std;

int main()
{
    //number off test cases
    int t;
    cin>>t;

    cout<<endl;

    // the number of stations and end point
    int n ; 
    int x;
    int maxi;
    vector<int> arr(50,0);

    for(int i = 0 ; i < t ; i++)
    {
        cin >> n;
        cin >> x;
        cout << endl;
        arr.resize(n  , 0);
        for(int i = 0 ; i < n ; i++)
        {
            cin >> arr[i];
        }
        maxi = arr[0] - 0;
        for(int j = 0 ; j < n - 1 ; j++)
        {
            maxi = max( maxi , arr[j+1] - arr[j]);
        }
        maxi = max(maxi , 2 * (x - arr[n-1]));
        cout<< endl << maxi;
        cout << endl;  
    }
    return 0;

    
}