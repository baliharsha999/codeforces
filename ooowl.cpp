#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

void solve()
{
    int n , k;
    cin >> n >> k;
    string s;
    cin >> s;

    int l_idx = -1;
    for(int i = 0 ; i < n ; i++)
    {
        if(s[i] == 'l')
        {
            l_idx = i;
        }
    }

    int cnt_o = 0;
    if(s[0] == 'o')
    {
        cnt_o = 1;
    }

    int maxi = 0;

    for(int i = 1 ; i < n - 1 ; i++)
    {
        int need_w = 1;
        if(s[i] == 'w')
        {
            need_w = 0;
        }
        int need_l = 1;
        if(i < l_idx)
        {
            need_l = 0;
        }

        int left_k =k - need_w - need_l;

        if(left_k >= 0)
        {
            int total_o = min(i , cnt_o + left_k);
            if(total_o >= 1)
            {
                maxi = max(maxi , total_o + 2);
            }
        }
        if(s[i] == 'o') cnt_o++;
    }
    cout <<maxi << "\n";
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