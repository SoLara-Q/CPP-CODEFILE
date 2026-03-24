#include<bits/stdc++.h>
using namespace std;

using ll = long long;

ll a[105];
void test(){
    int n;
    cin>>n;
    for(int i = 0; i<n; i++){
        cin>>a[i];
    }
    //sort(a,a+n);
    ll sum_max = 0;
    ll sum_end = 0;
    for(int i = 0; i<n; i++){
        if(a[i]>0){
            sum_max+=a[i];
        }
        sum_end += a[i];
    }
    if(sum_max >=10000 ){
        cout<<"Yes\n";
    }else cout<<"No\n";
    if(sum_end >= 10000 ){
        cout<<"Yes\n";
    }else cout<<"No\n";
    cout<<sum_end<<endl;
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