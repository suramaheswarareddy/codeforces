#include <bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(ll ans3 , ll b){
    return (ans3 >= b);
}

ll bs(ll s,ll m , ll n , ll k){
    ll l = 0, r = sqrt((1e18)/(4*n));
    while(l < r){
        ll mid = l + ((r-l)/2);
        ll ans3 = (((4*n)*(mid*mid)) + ((4*mid)*s)+m);
        if(check(ans3 , k))
            r = mid;
        else
            l = mid + 1;
    }   
    return l;
}


 
int main() 
{
    ll t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n>>k;
        ll sum = 0, ans1 = 0;
        for(int i=0;i<n;i++){
            ll x;
            cin>>x;
            sum += x;
            ans1 += (x*x);
        }
        ll ans2 = bs(sum , ans1 , n , k);
        cout<< ans2 <<endl;
    }
}