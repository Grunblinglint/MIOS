#include<bits/stdc++.H>
using namespace std;

unsigned int bits_significantes(unsigned int n)
{
    if(n==0) return 1;
    int bits=0;
    while(n>0)
    {
        n>>=1;
        bits++;
    }
    return bits;
}
unsigned int bits_reversos (unsigned int n)
{
    unsigned int reversos=0;
    int bits=bits_significantes(n);
    for(int i=0; i<bits;i++)
    {
        if((n>>=i)&1)
        {
            reversos|=1<<(bits-1-i);
        }
    }
    return reversos;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        bool hay=false;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                unsigned int a =bits_significantes(i);
                unsigned int c=bits_significantes(J);
                unsigned int b=bits_reversos(c);
                int XOR=a^c;
                bitset<32> (n);
                bitset<32> (XOR);
                if(XOR==n) 
                {
                    hay=true;
                    break;
                }
            }
            if(hay==true) break;
        }
        if(hay==true) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}
