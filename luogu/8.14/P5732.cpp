#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int a[21][21] = {0};
void test(){
    int n;
    cin>>n;
    a[1][1] = 1;
    for(int i = 2; i<=n; i++){
        for(int j = 1; j<=i; j++){
            a[i][j] = a[i-1][j-1]+a[i-1][j];
        }
    }
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=i; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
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