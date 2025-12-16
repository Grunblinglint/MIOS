#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin>>t;
    while(t--)
    {
        int X[4],Y[4], res;
        for(int i=0;i<4;i++)
        {
            int x, y;
            cin>>X[i]>>Y[i];
        }
        for(int i=0;i<4;i++)
        {
            if(X[i]!=X[3])
            {
                res=X[i]-X[3];
                break;
            }
        }
        cout<<res*res<<endl;
    }
}