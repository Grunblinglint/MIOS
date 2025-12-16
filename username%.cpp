#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    int n;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++)
    {
        cin>>A[i];
    }
    int mayor=A[0], menor=A[0], amazing=0;

    for(int i=1;i<n;i++)
    {
        if(A[i]>mayor)
        {
            mayor=A[i];
            amazing ++;
        }
        else if(A[i]<menor)
        {
         menor = A[i];
         amazing++;
        }
    }
    cout<<amazing;
}