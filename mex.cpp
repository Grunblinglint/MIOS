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
        int A[n];
        int i=0;
        while(i<n)
        {
            cin>>A[i];
            i++;
        }

        int contador=0, contador2=0;
        for(int j=0;j<n;j++)
        {
            for(int k=0;k<n;k++)
            {
                if(A[k]==contador)
                {
                    contador++;
                    break;
                }
            }
        }
        cout<<contador<<endl;

    }
}