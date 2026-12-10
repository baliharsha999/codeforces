#include<iostream>
#include<vector>
#include<cstdlib>
#include<climits>
using namespace std;

int main()
{
    int n ;
    cin >> n;
    int ele;
    int operations = INT_MAX;
    for(int j = 0 ; j < n ; j++)
    {
        cin >> ele;
        operations = min(abs(ele) , operations);
    }
    cout<<operations<<endl;
    return 0;
}