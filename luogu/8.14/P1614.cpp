#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int a[30005] = {0};
int sum[30005] = {0};
void test(){
   int n, m;
   cin >> n >> m;
   cin>>a[0];
   cin>>a[1];
   
   for(int i = 2; i<n; i++){
       cin>>a[i];
   }
   for(int i = n-1; i > m-2; i--){
       for(int j = i; j > i - m; j--){
               sum[i]+=a[j];
       }
   }
   for(int i = 0; i<n; i++){
       cout<<sum[i]<<" ";
    }
    int min = 1<<30; //设置无穷大
    for(int i = m-1; i<n; i++){
        if(sum[i] < min){
            min = sum[i];
        }
    }
    cout<<min<<endl;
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