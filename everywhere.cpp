#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    int n;
    cin>>n;
    string s;
    cin>>s;
    set<char> Q;
    for(int i=0;i<n;i++)
    {
        Q.insert(s[i]);
    }
    map<char,int> freq;
    if(Q.size()==1) 
    {
        cout<<"1"<<nl;
        return 0;
    }
    long long i=0, j=0, contador=0, mn=INT_MAX;
    bool valida=false;
    while(j<n)
    {
        freq[s[j]]++;
        if(freq[s[j]]==1) contador++;
        while(contador==Q.size())
        {
            mn=min(mn, j-i+1);
            freq[s[i]]--;
            if(freq[s[i]]==0) contador--;
            i++;
        }
        j++;
    }
    cout<<mn<<nl;
}