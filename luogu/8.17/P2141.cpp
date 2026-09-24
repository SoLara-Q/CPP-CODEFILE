#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 2e4+5;
int num[105];
int f[N];
void test(){
    int n;
    cin>>n;
    for(int i = 1; i<=n; i++){
        cin>>num[i];
        f[num[i]] = true;
    }
    int cnt = 0;
    for(int i = 1; i<=n; i++){
        for(int j = i+1; j<=n; j++){
            if(f[num[i] + num[j]]){
                cnt++;
                f[num[i]+num[j]] = false;
            }
        }
    }
    cout<<cnt;
    
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int T = 1;
    // cout<<T;
    while(T--){
        test();
    }
    return 0;
}