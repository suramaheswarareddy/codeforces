#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;cin>>n;
    vector<pair<int , int>> v(n) ,v1;
    vector<int> pre(n);
    for(int i=0;i,n;i++){
        int a;cin>>a;
        v.push_back(a , i+1);
    }
    sort(v.begin() ,v.end());
    pre[0] = v[0].first;
    for(int i=0;i<n;i++){
        pre[i] = pre[i-1] + v[i].first;
    }
    reverse(v.begin() , v.end());
    for(int i=0;i<n;i++){
        if(v[i] <= pre[n-2-i])
            v.push_back({v[i].first , v[i].second});
        else
            break;
    }
    sort(v1.begin() , v1.end());
        cout<< v1.size() <<endl;
    for(int i=0;i<n;i++){
        cout<< v1[i].second << " ";
    }
}

int main() {
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}