#include<bits/stdc++.h>
using namespace std;
#define nl '\n'
int main()
{
    int n; cin>>n;
    string s;
    cin>>s;
    bool valida=true;

    for(int i=0;i<n&&valida;i++)
    {
        if(s[i]!='4'&&s[i]!='7')
        {
            valida=false;
            break;
        }

    }
    if(!valida) 
    {
    cout<<"NO"<<nl;
    return 0;
    }
    unsigned long long N=0,A=0;
    for(int i=0;i<n/2;i++)
    {
        N+=int(s[i]);
    }
    for(int i=n/2;i<s.size();i++)
    {
        A+=(int)s[i];
    }
    if(N==A)
    {
        cout<<"YES"<<nl;
    }
    else cout<<"NO"<<nl;

}