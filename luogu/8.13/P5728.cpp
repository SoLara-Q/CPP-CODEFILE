#include <bits/stdc++.h>
using namespace std;

void test(){
    int n;
    cin>>n;
    int a[n+1][4] = {0};
    for(int i = 1; i <= n; i++){
        for(int j = 1; j < 4; j++){
            int x;
            cin>>x;
            a[i][j] = x;
            a[i][0] += x;
        }
    }
    int cnt = 0;
    for(int i = 1; i <= n; i++){
        // cout<<a[i][0]<<" "<<a[i][1]<<" "<<a[i][2]<<" "<<a[i][3]<<endl;
        for(int j = i+1; j <= n; j++){
            if(a[i][0] - a[j][0]<= 10 && a[i][0] - a[j][0] >= -10){
                if(a[i][1] - a[j][1]<= 5 && a[i][1] - a[j][1] >= -5){
                    if(a[i][2] - a[j][2]<= 5 && a[i][2] - a[j][2] >= -5){
                        if(a[i][3] - a[j][3]<= 5 && a[i][3] - a[j][3] >= -5){
                            // cout<<i<<" "<<j<<endl;
                            cnt++;
                        }
                    }
                }
            }
        }
    }
    cout<<cnt<<endl;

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