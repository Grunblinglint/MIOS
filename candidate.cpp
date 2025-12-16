#include<bits/stdc++.h>
using namespace std;
#define nl '\n'
typedef long long ll;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        vector<ll> candidatos;
        set<ll> d;
        map<ll,ll> freq;
        for(int i=0;i<3;i++)
        {
            ll x;
            cin>>x;
            candidatos.push_back(x);
            d.insert(x);
            freq[x]++;
        }
        ll mayor=*prev(d.end());
        for(int i=0;i<3;i++)
        {
            if(candidatos[i]<mayor)
            {
                cout<<mayor-candidatos[i]+1<<" ";
            }
            else
            {
                if(freq[candidatos[i]]>1)
                {
                    cout<<"1 ";
                }
                else cout<<"0 ";
            }
        }
        cout<<nl;
    }
}