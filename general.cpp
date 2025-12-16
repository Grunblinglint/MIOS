#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    int n;
    cin>>n;
    vector<int> A(n);
    int menor=INT_MAX, mayor=INT_MIN, posmin, posmax;
    int contador=0;
    for(int i=0;i<n;i++)
    {
        cin>>A[i];
        if(A[i]>mayor)
        {
            mayor=A[i];
            posmax=i;
        }
        if(A[i]<=menor)
        {
            menor=A[i];
            posmin=i;
        }
        
    }
    if(posmin<posmax)
    {
        contador--;
    }
    cout<<contador+posmax+n-posmin-1<<nl;
}