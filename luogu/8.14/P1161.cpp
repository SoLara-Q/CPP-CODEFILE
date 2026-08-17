#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define N 2000001

int n,t;
double a;
int sum[N] = {0};  //大小要开够！！

void test(){
    cin>>n;
    int max = 0;
    while(n--){
        cin>>a>>t;
        if(max<a*t){
            max = a*t;
        }
        int maxf = (int)(a*t);
        for(int i = 1; i<= t; i++){
            // cout<<i<<endl;
            int temp = i*a;
            if(sum[temp] == 1){
                sum[temp] = 0;
            }else{
                sum[temp] = 1;
            }
        }
        // for(int i = 1; i<= max ; i++){
        //     cout<<sum[i]<<" ";
        // }
        // cout<<endl;
    }
    for(int i = 1; i <= N ; i++){
            // cout<<sum[i]<<" ";
            if(sum[i] == 1){
                cout<<i<<endl;
                return;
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

//