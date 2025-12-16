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
        long long a[n];
        vector<pair<long long, long long>> pairs;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        long long valorabs, valorreferencia=pow(10,9);
        for(int j=0;j<n;j++)
        {
            valorreferencia=pow(10,9);
            long long k=0, y=0, x, z;
            while(k<n)
            {
                valorabs=abs(a[j]-a[k]);
                if(valorabs<valorreferencia)
                {
                    y=valorreferencia;
                    valorreferencia=valorabs;
                    x=a[j];
                    z=a[k];
                    cout<<x<<"\n"<<z<<endl;
                }
                k++;
            }
            pairs.push_back({x,z});
        }

        long long masgrande=0, diferencia=0;
        for(int m=0;m<pairs.size();m++)
        {
            if(pairs[m].first-pairs[m].second>diferencia)
            {
                diferencia=pairs[m].first-pairs[m].second;
                masgrande=diferencia;
                cout<<masgrande<<endl;
            }
        }
        cout<<masgrande<<endl;
    }
}