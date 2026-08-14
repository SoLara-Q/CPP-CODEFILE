#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void test(){
    vector<ll> a(105);
    int cnt = 0;
    int n;
    while(cin>>n){
        a[cnt] = n;
        cnt++;
    }
    for(int i = cnt-2; i>=0; i--){
        cout<<a[i]<<" ";
    }
}
int main()
{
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