#include <iostream>
#include <string>
using namespace std;

int main()
{
    long long n;
    long long b;
    cin >> n >> b;

    string in;
    cin >>in;

    long long cost = -1;
    if (in == "VIP")
    {
        cost =n * 35;
    }
    else if (in =="Premium")
    {
        cost =n * 20;
    }
    else if (in == "Standard")
    {
        cost = n * 10;
    }

    if (cost !=-1 && b >= cost)
    {
        long long remain = b - cost;
        cout << "YES\n" <<remain << endl;
    }
    else
    {
        cout << "NO\n";
    }

    return 0;
}