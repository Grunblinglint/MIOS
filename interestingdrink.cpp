#include<bits/stdc++.h>
using namespace std;
#define nl '\n'
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int n;
    cin>>n;
    vector<int> N;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        N.push_back(x);
    }
    int q;
    cin>>q;
    vector<ll> M;
    for(int i=0;i<q;i++)
    {
        int x;
        cin>>x;
        M.push_back(x);
    }
    sort(N.begin(),N.end());
    vector<ll> res;
    for(int m=0;m<q;m++)
    {
        int i=0, medio, pos_max=0;
        int j=n-1;
        while(i<=j)
        {
            medio=(i+j)/2;
            if(M[m]<N[medio])j=medio-1;
            else if(M[m]>=N[medio])
            {
                i=medio+1;
                pos_max=max(pos_max,medio+1);
            }
        }
        res.push_back(pos_max);
    }
    for(int i=0;i<q;i++)
    {
        cout<<res[i]<<nl;
    }

}