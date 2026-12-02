#include <bits/stdc++.h>
using namespace std;
#define ll long long int
bool check(ll x, vector<pair<ll,ll>>& v, vector<ll>& pre){
    auto it = lower_bound(v.begin(),v.end(),make_pair(x,LLONG_MAX),greater<pair<ll,ll>>());
    ll dtime = 0,ptime = 0,pos;
    if(it != v.end())
        dtime = it->first;
    pos = it - v.begin();
    if(pos > 0)
        ptime = pre[pos-1];
    ll finaltime = max(ptime,dtime);

    return(finaltime <= x);
}

ll bs(vector<pair<ll,ll>>& v, vector<ll>& pre){
        ll l=1,r=1e9;
    while(l<r){
        ll mid = (l + (r-l)/2);
        if(check(mid , v , pre))
            r=mid;
        else
            l=mid+1;
    }
    return l;
}
        //  solve snippet
void solve(){
    ll n;cin >> n;
    vector<pair<ll,ll>>v(n);
    for(ll i=0;i<n;i++) 
        cin >> v[i].first;
    for(ll i=0;i<n;i++) 
        cin >> v[i].second;

    sort(v.begin(), v.end(), greater<pair<ll,ll>>());

    vector<ll>pre(n);
    pre[0]=v[0].second;
    for(ll i=1;i<n;i++){
        pre[i] = pre[i - 1] + v[i].second;
    }
    cout << bs(v,pre) << endl;
}

int main(){
    ll t;cin >> t;
    while(t--)
    {
        solve();
    }
}