#include<bits/stdc++.h>
using namespace std;
#define nl '\n' 

int main()
{
    int n, unos_izq=0, unos_r=0, pos_primer_cero;
    bool pos_encontrada=false;
    cin>>n;
    vector<int> array(n);
    for(int i=0;i<n;i++)
    {
        cin>>array[i];
        if(array[i]==0&&!pos_encontrada) 
        {
            pos_primer_cero=i;
            pos_encontrada=true;
        }

    }
    for(int i=0;i<n;i++)
    {
        if(i<pos_primer_cero&&array[i]==1) unos_izq++;
        else if(i>pos_primer_cero&&array[i]==1) unos_r++;

    }
    vector<int> contador(n);
    for(int i=0;i<n;i++)
    {
        if(i<pos_primer_cero)
        {
            contador[i]=unos_r+pos_primer_cero-unos_izq+1+i;
        }
        else if(i==pos_primer_cero)
        {
            contador[i]=unos_izq+unos_r+1;
        }
        else if(i>pos_primer_cero)
        {
            contador[i]=unos_izq+pos_primer_cero-unos_r+1+i;
        }

    }

    
}