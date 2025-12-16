#include<bits/stdc++.h>
using namespace std;

int  main()
{
    int n, i=0, l=0;
    cin>>n;
    vector<string> S(n);
    while(i<n)
    {
        cin>>S[i];
        ++i;
    }
    int k=n-1;
    bool hay=false;
    for(int j=0;j<S.size();j++)
    {
        while(k<S.size()&&k>=0)
        {
            if(S[j]==S[k]&&j>k&&j!=k)
            {
                hay=true;
                k=n-1;
                break;
            }
            k--;
        }
        if(hay==true)
        {
            cout<<"YES"<<endl;
        }
        else cout<<"NO"<<endl;
        k=n-1;
        hay=false;
    }
    return 0;
}