#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int num[10] = {0};
void test(){
    ll m,n;
    cin>>m>>n;
    for(int i = m; i <= n; i++){
        int x = i;
        while(x){
            num[x%10]++;
            x/=10;
        }
    }
    for(int i = 0; i < 10; i++){
        cout<<num[i]<<" ";
    }
    cout<<endl;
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