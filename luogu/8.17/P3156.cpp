#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void test(){
    int n,m;
    cin>>n>>m;
    int num[n], stu[m];
    for(int i = 0; i<n; i++){
        cin>>num[i];
    }
    for(int i = 0; i<m; i++){
        cin>>stu[i];
        cout<<num[stu[i]-1]<<endl;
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