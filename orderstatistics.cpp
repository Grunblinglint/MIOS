#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    int n;
    cin>>n;
    set<int> a;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        a.insert(x);
    }
    if(a.size()!=1)
    {
        auto it=a.begin();
        it++;
        cout<<*it<<nl;
    }
    else cout<<"NO"<<nl;
    

}