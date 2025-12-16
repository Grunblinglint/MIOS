#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        stack<int> pila;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='Q') pila.push(s[i]);
            else if(s[i]=='A')
            {
                if(!pila.empty()) pila.pop();
            }
        }
        if(pila.empty()) cout<<"Yes"<<nl;
        else cout<<"No"<<nl;
    }
}