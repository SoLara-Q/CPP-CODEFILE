#include<bits/stdc++.h>
using namespace std;
using ll = long long;
void test(){
    int N, L, R;
    cin>>N>>L>>R;
    vector<int> p(N);
    int max = -1;
    for(int i = 0; i<N; i++){
        cin>>p[i];
        if(max<p[i] && p[i]<=R && p[i]>=L){
            max = p[i];
        }
    }
    if(max == -1){
        cout<<"-1";
        return;
    }
    for(int i = 0; i<N; i++){
        if(p[i]==max){
            cout<<i+1;
            return;
        }
    }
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