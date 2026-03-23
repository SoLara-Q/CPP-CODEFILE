#include<bits/stdc++.h>
using namespace std;

using ll = long long;
int n = 0;
ll a[500005];
void test(){
    cin>>n;
    ll max1 = 0;
    for(int i = 0; i<n; i++){
        cin>>a[i];
        // if(max1 < a[i]) max1 = a[i];
        max1 = max(max1 , a[i]);
    }
    ll sum = 0;
    // if(n==1){
    //     sum = a[0];
    // }else if(n == 2){
    //     sum = a[0] + a[n-1];
    // }else{
    //     sum = max1*(n-2) + a[0] + a[n-1];
    // }
    // cout<<sum<<endl;
    cout<<1LL*max1*(n-2) + a[0] + a[n-1] <<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int T = 1;
    cin>>T;
    while(T--){
        test();
    }
    return 0;
}