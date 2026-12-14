#include<iostream>
#include<set>
#include<utility>
using namespace std;

void forked(set<pair<int,int>>& arr, int a, int b, int x, int y) // removed 'const' so insert works
{
    arr.insert({a + x, b + y});
    arr.insert({x + b, y + a});
    arr.insert({x - b, y - a});
    arr.insert({x - a, y - b});
    arr.insert({x - a, y + b});
    arr.insert({x + a, y - b});
    arr.insert({x - b, y + a});
    arr.insert({x + b, y - a});
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--)
    {
        int x, y;
        cin >> x >> y;
        int kinga, kingb;
        cin >> kinga >> kingb;
        int queena, queenb;
        cin >> queena >> queenb;

        set<pair<int,int>> set_K, set_Q;
        forked(set_K, x, y, kinga, kingb);
        forked(set_Q, x, y, queena, queenb);

        int ans = 0;
        for (auto pos : set_K) {
            if (set_Q.count(pos)) {
                ans++;
            }
        }

        cout << ans << "\n";
    }
    return 0;
}