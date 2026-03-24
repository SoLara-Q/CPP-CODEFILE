#include<bits/stdc++.h>
using namespace std;

using ll = long long;
void test(){
    int n, m;
    cin>>n;
    vector<string>id;
    vector<ll>win;
    ll maxwin, minwin;
    for(int i = 0; i<n; i++){
        cin>>id[i]>>win[i];

    }
    maxwin = win[0];
    minwin = win[0];
    for(int i = 0; i<n; i++){
        if(minwin > win[i]){
            minwin = win[i];
        }
        if(maxwin < win[i]){
            maxwin = win[i];
        }
    }
    cin>>m;
    while(m--){
        int pri;
        cin>>pri;
        if(pri == 1){
            int x;
            cin>>x;
            for(int i = 0; i<n; i++){
                if(i = 0 )
            }
        }
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int T = 1;
    // cin>>T;
    while(T--){
        test();
    }
    return 0;
}