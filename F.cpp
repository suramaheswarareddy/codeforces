#include <bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(map<ll,ll>mp,ll k,ll d)
{
    ll sum = 0;
    for(auto [key,val] : mp){
        sum+=(val/k);
    }
    return (sum >= d);
}


ll bs(map<ll,ll> mp, ll d)
{
    ll l = 1 , r = 1e9;
    while(l < r){
        ll mid = l + (r-l)/2;
        if(!(check(mp,mid,d)))
            r = mid;
        else
           l = mid+1;
    }
    return l-1;
}
int main() 
{
    ll n,m;
    cin>>n>>m;
    map<ll , ll> a;
    ll v;
    for(ll i=0;i<m;i++)
    {
        cin>>v;
        a[v]++;
    }
    cout<<bs(a,n);
}
