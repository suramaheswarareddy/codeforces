#include <bits/stdc++.h>
using namespace std;

#define ll long long int

bool check( vector<ll> &v , ll n , ll k ,ll mid){
    ll sum = 0;
    for(ll i=n/2;i<n;i++){
        if(v[i] < mid){
            sum+=(mid-v[i]);
        }
    }
    if(sum <= k)
        return true;
    else
        return false;
}
ll bsearch(vector<ll> &v , ll n , ll k){
    ll l = 0,r = k + v[n-1] + 1;
    while(l < r){
        ll mid = l + (r-l)/2;
        if(!(check( v , n ,k,mid))){
            r = mid;
        }
        else{
            l = mid + 1;
        }
    }
    return l-1;
}

int main() 
{
    ll n,k;
    cin>>n>>k;
    vector<ll>v(n);
    for(ll i=0;i<n;i++){
        cin>>v[i];
    }
    sort(v.begin() ,v.end());
    cout<<bsearch(v, n ,k)<<endl;

    
}