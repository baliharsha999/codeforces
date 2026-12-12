#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for(int i = 0 ; i < t ; i++)
    {
        int n;
        cin >> n;
        int mingap = INT_MAX;
        int sorted = true;

        vector<int>a(n,0);

        for(int j = 0 ; j < n ; j++)
        {
            cin >> a[j];

            // to find the minimun gap
            if(j > 0)
            {
                mingap = min(mingap, a[j] - a[j-1]);
                if(a[j] < a[j-1]) sorted = false;
            }
            //to check if it is sorted
        }

        if(!sorted)
        {
            cout<<"0"<<endl;
            continue;
        }
        int operations = mingap/2 + 1;
        cout<<operations<<endl;
    }

}