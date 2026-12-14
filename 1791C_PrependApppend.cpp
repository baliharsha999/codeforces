#include<iostream>
#include<string>
#include<climits>
#include<cstdlib>
using namespace std;

int main()
{
    int t;
    cin >>t;

    for(int p =0 ; p< t ; p++)
    {
        int n;
        cin >> n;
        string s;
        cin >>s;

        int i = 0 ;
        int j = n-1;

        int ans;

        while(i <=j && s[i] != s[j])
        {
            i++;
            j--;
        }
        if(i > j) ans = 0;
        else ans = abs(j -i) + 1;

        cout<< ans << "\n";
    }
    return 0;
}