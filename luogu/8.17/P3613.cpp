#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 10005;

map<int,map<int, int>> thi;
void test(){
    int n,q;
    cin>>n>>q;
    
    while(q--){
        int t, i, j, k;
        cin>>t>>i>>j;
        if(t==1){
            cin>>k;
            thi[i][j]=k;
        }else{
            cout<<thi[i][j]<<endl;
        }
        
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