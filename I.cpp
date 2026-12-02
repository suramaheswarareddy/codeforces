#include <bits/stdc++.h>
using namespace std;

    int a[200010];
    int pre[200010];

int sum(int l,int r){
    int s = pre[r];
    if(l > 0) s-=pre[l-1];
    return s;
}


bool check(int mid){
    int size = mid + 1;// changing 0 index based to 1 index based
    cout<<"? "<<size<<"  "; //  question asking
    for(int i=0;i<=mid;i++){
        cout<<i+1<<"  ";
    }
        cout<<endl;
    cout.flush();
    int in;
    cin>>in;
    if(in != sum(0,mid)){
        return 1;
    }
    else{
        return 0;
    }
}

int main() 
{
    int m;
    cin>>m;
    while(m--){
        int n;
        cin>>n;
        for(int i=0;i<n;i++){
        cin>>a[i];
        pre[i] = a[i];
        }
        int l = 0,r = n-1; // l and r
        for(int i=1;i<n;i++){
            pre[i] = pre[i]+pre[i-1];// prefix sum
        }
        while(l < r){
            int mid = (l+r)/2;
            if(check(mid)){
                r = mid;
            }
            else{
                l =mid + 1;
            }
        }
        cout<<"! "<<l+1<<endl; // answer output
        cout.flush();
    }

}

/*


? 4 1 2 3 4

? 2 2 3

? 1 2

! 2

? 4 2 3 5 6

? 2 1 4

! 7

*/