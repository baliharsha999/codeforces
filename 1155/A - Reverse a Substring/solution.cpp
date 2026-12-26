#include<iostream>
#include<string>
using namespace std;
 
 
int main()
{
    int n;
    cin >> n;
 
    string s;
    cin >> s;
 
    for(int i = 1 ; i < n ; i++)
    {
        if(s[i] - 'a' < s[i-1] - 'a')
        {
            cout << "YES
";
            cout << i << " " << i + 1 <<endl;
            return 0;
        }
    }
    cout << "NO
";
    return 0;
}