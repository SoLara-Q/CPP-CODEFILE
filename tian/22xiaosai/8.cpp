#include<bits/stdc++.h>
using namespace std;

void test(){
    int n, m;
    cin>>n>>m;
    int arr[n+1][m+1];
    int times[n+2][m+2] = {0};
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=m; j++){
            cin>>arr[i][j];
        }
    }
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=m; j++){
            if(arr[i][j] == 1){
                times[i-1][j]++;
            }else if(arr[i][j] == 2){
                times[i+1][j]++;
            }else if(arr[i][j] == 3){
                times[i][j-1]++;
            }else if(arr[i][j] == 4){
                times[i][j+1]++;
            }
        }
    }
    int cnt = 0;
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=m; j++){
            // cout<<times[i][j]<<" ";
            if(times[i][j]>1){
                cnt++;
            }
        }//cout<<"\n";
    }
    cout<<cnt<<endl;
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