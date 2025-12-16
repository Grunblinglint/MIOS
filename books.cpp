#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
typedef long long ll;

int main()
{
    ll n, t;
    cin>>n>>t;
    vector<ll> a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    ll i=0, j=0, mx=0, contador=0, veces=0;
    while(j<n&&i<n)
    {
        if(contador+a[j]<=t)
        {
            contador+=a[j];
            veces++;
            mx=max(mx, veces);
            j++;
        }
        else
        {
            contador=contador-a[i];
            i++;
            veces--;
        }
    }
    cout<<mx<<nl;
    


}