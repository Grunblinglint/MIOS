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
        int i=0;
        vector<string> S(n);
        while(i<n)
        {
            cin>>S[i];
            i++;
        }
        i=n-1;
        while(i>=0)
        {
            string texto=S[i];
            int j=0;
            while(j<texto.size())
            {
                if(texto[j]=='#') 
                {
                    cout<<j+1<<" ";
                    break;
                }
                j++;
            }
            i--;
        }
        cout<<endl;
    }
}