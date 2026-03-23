#include<bits/stdc++.h>
using namespace std;
using ll = long long;
void test(){
    ll n, k;
    cin>>n>>k;

    vector<ll> D(n);

    for(int i = 0; i<n; i++){
        cin>>D[i];
    }
    sort(D.begin(),D.end());
    ll sum = 0;
    for(int i = 0; i<n-k; i++){
        sum+=D[i];
    }
    cout<<sum;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int T = 1;
    //cin>>T;
    while(T--){
        test();
    }
    return 0;
}