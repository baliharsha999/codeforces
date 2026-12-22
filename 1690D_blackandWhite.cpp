#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

void solve()
{
    int n ;
    string s;
    int k;
    cin >> n >> k;

    cin >> s;

    int cntb =0 ;
    int cntw =0 ;

    for(int i = 0 ; i < k ;i ++)
    {
        if(s[i] == 'B') cntb++;
        else cntw++;
    }

    int i = 0;
    int j = k-1;
    int ans = cntw;
    while(j < n)
    {
        if( i !=0 && j != k-1)
        {

            if(s[j] == 'B') cntb++;
            else cntw++;
        }

        if(cntb + cntw >= k )
        {
            ans = min(ans , cntw);
        }
        
        if(s[i] =='B') cntb--;
        else cntw--;

        i++;
        j++;
    }
    cout<<ans<<endl;
    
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
