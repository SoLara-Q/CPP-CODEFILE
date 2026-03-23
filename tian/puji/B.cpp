#include<bits/stdc++.h>
using namespace std;

void test(){
    int n, k, m;
    cin>>n>>k>>m;
    cout<<n-(m*k)<<endl;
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