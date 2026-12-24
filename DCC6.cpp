#include<iostream>
#include<algorithm>
using namespace std;


void solve()
{
    int ele1, ele2, ele3, ele4;
    cin >> ele1 >> ele2 >> ele3 >> ele4;

    int mini = min({ele1, ele2, ele3, ele4});

    int cnt = (ele1 ==mini) + (ele2 == mini) + (ele3 == mini)+ (ele4 ==mini);
    if(cnt > 1)
    {
        cout <<"Draw\n";
        return;
    }

    if(mini ==ele1)
        cout<< "Adarsh\n";
    else if(mini == ele2)
        cout << "Nasmiya\n";
    else if(mini == ele3)
        cout << "Navneet\n" ;
    else
        cout << "Sachin\n";
}

int main()
{
    int t;
    cin >> t ;

    while(t--)
    {
        solve();
    }
    return 0;
}