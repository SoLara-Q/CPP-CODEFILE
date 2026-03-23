#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int f[105];
void test(){
    int N, L, R;
    cin>>N>>L>>R;
    int p[N];
    int max = 0;
    for(int i = 0; i<N; i++){
        cin>>p[i];
        if(f[p[i]] == 0)
        f[p[i]] = i+1;
    }
    
    int t = 0;
    for(int i = R; i>=L; i--){
        
        if(f[i]!=0){
            cout<<f[i];
            t = 1;
            break;
        }
    }
    if(t==0)cout<<"-1";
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