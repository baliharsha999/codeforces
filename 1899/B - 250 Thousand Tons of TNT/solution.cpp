#include <bits/stdc++.h>
using namespace std;
 
void solve()
{
    int n;
    cin >> n;
    
    vector<int> arr(n);
    vector<int> st;
    
    // from this we will get the factors
    for(int i = 1; i*i <= n ; i++)
    {
        if(n%i == 0)
        {
            st.push_back(i);
            st.push_back(n/i);
        }
    }
    
    for(int i = 0 ; i < n ; i++)
    {
        cin >> arr[i];
    }
    
    long long ans = 0;
 
    for (int i = 0; i < st.size(); i++)
    {
        int k = st[i];
        long long mx = LLONG_MIN, mn = LLONG_MAX;
    
        for (int j = 0; j < n; j += k)
        {
            long long sum = 0;
            for (int m = j; m < j + k; m++)
            {
                sum += arr[m];
            }
            mx = max(mx, sum);
            mn = min(mn, sum);
        }
    
        ans = max(ans, mx - mn);
    }
    
    cout << ans << "
";
    
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
	int t;
	cin>>t;
	
	while(t--)
	{
	    solve();
	}
	return 0;
}