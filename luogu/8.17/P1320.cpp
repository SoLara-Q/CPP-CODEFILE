#include <bits/stdc++.h>
using namespace std;
using ll = long long;

char b[40005];
string arr[205];

void test(){
    cin>>arr[1];
    int si = arr[1].size();
    cout<<si<<" ";
    for(int i = 2; i <= si; i++){
        cin>>arr[i];
    }

    int k = 0;
    for(int i = 1; i<=si; i++){
        for(int j = 0; j<=si; j++){
            if(arr[i][j] == '0' || arr[i][j] == '1')
            b[k++] = arr[i][j];
        }
    }

    int cnt = 1;
    if(b[0]!='0') cout<<"0 ";
    for(int i = 1; i<si*si; i++){
        // cout<<b[i]<<" ";
        if(b[i] != b[i-1]){
            cout<<cnt<<" ";
            cnt = 1;
            // cout<<b[i]<<" ";
        }else{
            cnt++;
        }
    }
    cout<<cnt;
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