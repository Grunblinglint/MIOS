#include<bits/stdc++.h>
using namespace std;

#define nl '\n'
typedef long long ll;

bool repetidos(vector<ll> &nums)
{
    int n=nums.size();
    set<int> apariciones;

    for(int i=0;i<n;i++)
    {
        apariciones.insert(nums[i]);
    }
    return apariciones.size()!=nums.size();
}


int main()
{

    int n;
    cin>>n;
    vector<ll> nums(n);
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }
    bool res=repetidos(nums);
    cout<<(res? "true": "false")<<nl;

}