#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int n,k;
    cin>>n>>k;
    int A[n];
    for(int i=0;i<n;i++) cin>>A[i];
    int pasan=0;
    for(int i=0;i<n;i++)
    {
        if(A[k-1]<=A[i]&&A[i]>0)
        {
            pasan++;
        }
    }
    cout<<pasan<<nl;
}