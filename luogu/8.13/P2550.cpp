#include <bits/stdc++.h>
using namespace std;

void test(){
    int n;
    cin>>n;
    int ans[8] = {0};
    int win[8];
    for(int i = 1; i <= 7; i++){
        cin>>win[i];
    }
    while(n--){
        int a[8];
        for(int i = 1; i <= 7; i++){
            cin>>a[i];
        }
        int cnt = 0;
        for(int i = 1; i <= 7; i++){
            for(int j = 1; j <= 7; j++){
                if(a[i] == win[j]){
                    cnt++;
                    break;
                }
            }
        }
        //cout<<cnt<<endl;
        ans[cnt]++;
    }
    for(int i = 7; i >= 1; i--){
        cout<<ans[i]<<endl;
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