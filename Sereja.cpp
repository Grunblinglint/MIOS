#include<bits/stdc++.h>
using namespace std;

void casito(vector<int>V)
{
    int i=0, j=V.size()-1, sereja=0,dima=0;
    bool turno=true;
    while(i<=j)
    {
        if(turno) //SEREJA
        {
            if(V[i]>=V[j])
            {
                sereja+=V[i];
                i++;
            }
            else
            {
                sereja+=V[j];
                j--;
            }
            turno=!turno;
        }
        else //DIMA
        {
            if(V[i]>=V[j])
            {
                dima+=V[i];
                i++;
            }
            else
            {
                dima+=V[j];
                j--;
            }
            turno=!turno;
        }
    }
    cout<<sereja<<" "<<dima<<endl;
}

int main()
{
    int n;
    cin>>n;
    vector<int> numeros(n);
    for(int i=0;i<n;i++) cin>>numeros[i];
    casito(numeros);
}