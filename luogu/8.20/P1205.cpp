#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 10005;


void test(){
    int n;
    cin>>n;
    vector<string> str1(n);
    vector<string> str2(n);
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
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            cout<<arr1[i][j];
        }
        cout<<endl;
    }
    int t = 0;
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            if(arr1[i][j] != arr2[j][i]){
                t = 1;
                cout<<t<<endl;
            }
        }
    }
    if(t == 0){
        cout<<"1"<<endl;
        return;
    }
    t = 0;
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            if(arr1[i][j] != arr2[n-i-1][n-j-1]){
                t = 1;
            }
        }
    }
    if(t == 0){
        cout<<"2"<<endl;
        return;
    }
    t = 0;
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            if(arr1[i][j] != arr2[n-j-1][n-i-1]){
                t = 1;
            }
        }
    }
    if(t == 0){
        cout<<"3"<<endl;
        return;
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



0,0 -> 2,0
0,1 -> 2,1
0,2 -> 2,2
1,0 -> 0,1
1,1 -> 1,1
1,2 -> 2,1
2,0 -> 0,0
2,1 -> 1,0
2,2 -> 2,0