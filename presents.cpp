#include<bits/Stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    int n;
    cin>>n;

    vector<int> S(n+1,0);
    for(int i=1;i<=n;i++)
    {
        int x;
        cin>>x;
        S[x]=i;
    }
    for(int i=1;i<=n;i++)
    {
        cout<<S[i]<<" ";
    }
    cout<<nl;
    return 0;
}