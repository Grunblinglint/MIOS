#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    int n,k,l,c,d,p,NL,NP;
    cin>>n>>k>>l>>c>>d>>p>>NL>>NP;
    int ans=min(k*l/NL,c*d);
    ans=min(ans,p/NP)/n;
    cout<<ans<<nl;

}