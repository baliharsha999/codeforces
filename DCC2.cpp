#include<iostream>
using namespace std;

int main()
{
    int N;
    cin >> N;
    if(N < 5)
    {
        cout << N * 10<<endl;
    }
    else 
    {
        cout << (N * 10) + 20 << endl;
    }
    return 0;
}