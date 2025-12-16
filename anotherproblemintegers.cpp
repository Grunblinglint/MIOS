#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long a,b, contador=0, res;
        cin>>a>>b;
        res=a-b;
        cout<<(abs(res)+9)/10<<nl;
    }
}