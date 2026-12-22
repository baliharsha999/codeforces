#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    int mini = 11;
    bool is9 = false;
    int n;
    cin >> n;

    int ele;
    for(int i = 0; i < n ; i++)
    {
        cin >> ele;
        if(ele == 9){
            is9 = true;
        }
        mini = min(ele , mini);
    }
    if(!is9)
    {
        cout << "-1\n";
    }
    else{
        cout << mini << endl;
    }
    return 0;
}