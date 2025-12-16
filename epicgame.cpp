#include<bits/Stdc++.h>
using namespace std;

#define nl '\n'

int MCD(int a, int b)
{
    return (b == 0) ? a : MCD(b, a % b);
}


int main()
{
    int a,b,n;
    cin>>a>>b>>n;
    bool turno=true;
    while(n>=0)
    {
        if(turno)
        {
            int simon=MCD(a,n);
            n-=simon;
            turno=false;
        }
        else
        {
            int antisimon=MCD(b,n);
            n-=antisimon;
            turno=true;
        }
    }
    if(turno)
    {
        cout<<"0"<<nl;
    }
    else cout<<"1"<<nl;
}