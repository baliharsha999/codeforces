#include <iostream>
#include <set>
#include<numeric>
using namespace std;

void solve() {
    long long a , b ;
    cin >> a >> b;

    set<long long> st;

    if(a == b )
    {
        cout << "-1\n";
        return ;
    }

    for (long long i = 1; i <= a / i; i++) {
        if (a% i == 0) {
            st.insert(i);
            st.insert(a/i);
        }
    }

    for (long long i = 1; i <= b / i; i++) {
        if (b% i == 0) {
            st.insert(i);
            st.insert(b/i);
        }
    }

    for(long long x : st)
    {
        if(gcd(a,x) != gcd(b ,x))
        {
            cout<<x<<endl;
            return;
        }
    }

}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}