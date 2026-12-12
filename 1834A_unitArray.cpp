#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for(int tc = 0 ; tc < t ; tc++)
    {
        int n ;
        cin >> n;
        vector<int>arr(n,0);

        int cnt1 = 0;
        int cnt_1 = 0;
        for(int i = 0 ; i < n ; i++)
        {
            cin>>arr[i];
            if(arr[i] == 1) cnt1++;
            else cnt_1++;
        }

        //for 2nd condition -1 needs to be even
        //for 1st consitions -1 needs to be less than 1 or equal
        int operations = 0;

        if(cnt1 == 0 && cnt_1 <=3)
        {
            cout<<cnt_1<<endl;
            continue;
        }

        if(cnt_1 % 2 !=0)
        {
            cnt_1--;
            cnt1++;
            operations++;
        }

        //for the 1st conditons it depends on 1 even or odd
        if (cnt1 < cnt_1) {
            int needed = (cnt_1 - cnt1 + 1) / 2;
            if (needed % 2 != 0) {
                needed++;
            }
            operations += needed;
        }
        cout<<operations<<endl;
    }
    return 0;
}