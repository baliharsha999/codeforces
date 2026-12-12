#include<iostream>
#include<vector>
#include <climits>
using namespace std;

void displayarray(const vector<int>& arr , int n)
{
    for(int i = 0 ; i < n ; i++)
    {
        cout<< arr[i] << " " ;
    }
    cout<<"\n";
}

int main()
{
    int t ;
    cin >> t;

    for(int i = 0 ; i < t ; i++)
    {
        int n;
        cin>>n;

        bool isodd = false;
        bool iseven = false;
        bool isallidentical = true;

        int maxi =INT_MIN;

        vector<int>a(n,0);
        for(int j = 0 ; j < n ; j++)
        {
            cin >> a[j];
            maxi = max(maxi , a[j]);
            if(j>0 && a[j-1] != a[j]) isallidentical = false;
            if(a[j] % 2 == 0) iseven = true;
            else isodd = true; 
        }
        vector<int>b;
        vector<int>c;
        if(isallidentical)
        {
            cout<<"-1"<<"\n";
            continue;
        }

        if(iseven && isodd)
        {
            for(int z = 0 ; z < n ; z++)
            {
                if(a[z] % 2 == 1) b.push_back(a[z]);
                else c.push_back(a[z]);
            }
        }
        else{
            for(int z = 0 ; z < n ; z++)
            {
                if(a[z] != maxi) b.push_back(a[z]);
                else c.push_back(a[z]);
            } 
        }
        cout<< b.size() << " " << c.size() << endl;
        displayarray(b,b.size());
        displayarray(c,c.size());

    }
}