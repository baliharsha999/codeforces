#include <bits/stdc++.h>
using namespace std;
 
void solve()
{
    int n, k;
    cin >> n >> k;
    
    int max_ele = INT_MIN;
    int index = 0;
    
    vector<int>a(n);
    
    vector<int>b(n);
    
    vector<int>st(n);
    
    for(int i = 0; i < n ; i++)
    {
        cin >> a[i];
    }
    
    for(int i = 0; i < n; i++)
    {
        cin >> b[i];
        if(b[i] > max_ele)
        {
            index = i;
            max_ele = b[i];
        }
        st[i] = index;
    }
    int ans = 0;
    int prefix = 0;
    
    for (int i = 0; i < min(n, k); i++)
    {
        prefix += a[i];
        int total = prefix + (b[st[i]] * (k - i - 1));
        ans = max(ans, total);
    }
    cout << ans << "
";
}
 
int main() {
	int t;
	cin >> t;
	while(t--)
	{
	    solve();
	}
	return 0;
 
}