#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    vector<int> A(4);
    for(int i=0;i<4;i++) cin>>A[i];
    int numero, contador=0;
    cin>>numero;

    for(int i=0;i<numero;i++)
    {
        if(i%A[0]==0|i%A[1]==0|i%A[2]==0|i%A[3]==0  ) contador++;
    }
    cout<<contador<<nl;
}

