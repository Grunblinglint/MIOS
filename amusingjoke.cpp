#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    string s,a,c;
    cin>>s;
    cin>>a;
    cin>>c;
    int S=s.size(), A=a.size(), C=c.size();
    map<char,int> freq_1_2, freq3;

    if(S+A!=C)
    {
        cout<<"NO"<<nl;
        return 0;
    }
    for(int i=0;i<S;i++)
    {
        freq_1_2[s[i]]++;
    }
    for(int i=0;i<A;i++)
    {
        freq_1_2[a[i]]++;
    }
    for(int i=0;i<C;i++)
    {
        freq3[c[i]]++;
    }

    if(freq_1_2==freq3)
    {
        cout<<"YES"<<nl;
        return 0;
    }
    else
    {
        cout<<"NO"<<nl;
    }
}