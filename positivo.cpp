#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int a[n], contador1=0, contador0=0, operaciones=0;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        for(int j=0;j<n;j++)
        {
            if(a[j]==0)
            {
                contador0++;
            }
            else if(a[j]==-1) contador1++;
        }
        if(contador1%2!=0)
        {
            operaciones+=2;
        }
        operaciones=operaciones+contador0;
        cout<<operaciones<<endl;
    }

}