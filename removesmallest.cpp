#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n, V[101]={0};
        cin>>n;
        int x, mn=101, mx=0;
        for(int i=0;i<n;i++) 
        {
            cin>>x;
            V[x]++;
            mn=min(mn,x);
            mx=max(mx,x);
        }
        bool posible=true;
        for(int i=mn+1;i<=mx;i++)
        {
            if(V[i]==0)
            {
                posible=false;
                break;
            }
        }
        cout<<(posible? "YES":"NO")<<nl;

    }
}