#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int sum[10005] = {0};
void test(){
   int s1, s2, s3;
   cin>>s1>>s2>>s3;
   int max = s1+s2+s3;
   int min = 3;
   for(int i = 1; i<=s1; i++){
       for(int j = 1; j<=s2; j++){
           for(int k = 1; k<=s3; k++){
               int t = i+j+k;
                sum[t]++;
           }
       }
   }
   int ans = -1, maxn = -1;
   for(int i = min; i<=max; i++){
        if(sum[i] > maxn){
            ans = i;
            maxn = sum[i];
        }
    //    cout<<i<<" = "<<sum[i]<<endl;
    }
    cout<<ans<<endl;    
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