#include<iostream>
#include<vector>
#include<climits>
#include<string>
#include<algorithm>
using namespace std;

int main()
{
    long long t;
    cin >> t;
    
    for(long long tc = 0 ; tc < t ; tc++)
    {
        long long n , x;
        cin >> n >>x;

        vector<long long> arr(n , 0);
        for(int i = 0 ; i < n ;i++)
        {
            cin >> arr[i];
        }
        //taken the input of all elements
        string s = "";
        bool isbreak = false;

        for(int i = 0 ; i < n ; i++)
        {
            long long prev = (i==0) ? -4e18 : arr[i-1];
            long long bestval = 4e18;
            char bestop = '!';

            if(arr[i] >= prev && arr[i] < bestval) 
            {
                bestval = arr[i];
                bestop = '-';
            }
            __int128 addval = (__int128)arr[i] + x;
            if(addval >= prev && addval < bestval)
            {
                bestval = (long long)addval;
                bestop = '+';
            }
            __int128 multval = (__int128)arr[i]*x;
            if(multval >= prev && multval < bestval)
            {
                bestval = (long long)multval;
                bestop = '*';
            }
            if(bestop == '!')
            {

                isbreak = true;
                break;
            }
            arr[i] = bestval;
            s +=bestop;

        }
        if(isbreak) cout<<"-1"<<"\n";
        else cout<<s<<"\n";

    }
    return 0;
}