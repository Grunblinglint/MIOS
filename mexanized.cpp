#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, k, contador=0;
    cin>>n>>k;
    vector<int> array(n);
    int i=0;
    if(n<k)
    {
        cout<<"-1"<<endl;
        exit(0);
    }
    else
    {
        if(n>k)
        {
            while(i<k)
            {
                array[i]=i;
                i++;
            }
            i=0;
            while((i+k)<n)
            {
                array[i+k]=0;
                i++;
            }
            i=0;
            sort(array.begin(),array.end());
            while(i<n)
            {
                cout<<array[i]<<" ";
                i++;
            }
        }
        else
        {
            while(i<k)
            {
                array[i]=i;
                i++;
            }
            i=0;
            while(i<n)
            {
                cout<<array[i]<<" ";
                i++;
            }
        }

    }
}