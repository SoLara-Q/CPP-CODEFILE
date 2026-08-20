#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 10005;


void test(){
    int n;
    cin>>n;
    vector<string> str1;
    vector<string> str2;
    char arr1[n][n],arr2[n][n];
    for(int i = 0; i<n; i++){
        cin>>str1[i];
        for(int j = 0; j<n; j++){
            arr1[i][j]=str1[i][j];
        }
    }
    for(int i = 0; i<n; i++){
        cin>>str2[i];
        for(int j = 0; j<n; j++){
            arr2[i][j]=str2[i][j];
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