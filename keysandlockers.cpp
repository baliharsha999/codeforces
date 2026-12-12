#include<iostream>
using namespace std;

int main()
{
    int t;
    cin>>t;

    for(int tc = 0 ; tc < t ; tc++)
    {
        int n;
        cin>>n;
        int ele;

        int mini = INT_MAX;
        for(int i = 0 ; i < n ; i++)
        {
            cin >> ele;
            if(ele != 2 && ele != 5 && ele != 8 && ele != 11 && ele != 14 )
            {
                mini = min(mini,ele);
            }
        }
        if(mini == INT_MAX)
        {
            cout<<"-1"<<endl;
            continue;
        }
        cout<<mini<<endl;
    }
    return 0;
}