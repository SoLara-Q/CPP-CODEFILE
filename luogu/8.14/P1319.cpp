#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int a[40005] = {-1};
void test(){
    int n;
    cin>>n;
    int x, k = 0, i = 1;
    while(cin>>x){
        while(x--){
            cout<<k;
            if(i%n == 0) cout<<endl;
            i++;
        }
        if(k == 0) k = 1;
        else if(k == 1) k = 0;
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