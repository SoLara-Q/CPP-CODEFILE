#include<bits/stdc++.h>
using namespace std;

using ll = long long;

void test(){
    int n;
    cin>>n;
    int ans = n;
    for(int i = 1; i<=10; i++){
        int ans1 = ans * i;
        if(ans1 % 10 == 0){
            cout<<i<<endl;
            break;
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