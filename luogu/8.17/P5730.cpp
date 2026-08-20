#include <bits/stdc++.h>
using namespace std;
using ll = long long;

string S[10][6];
void test(){
    int n;
    cin>>n;
    S[0][1] = "XXX";
    S[0][2] = "X.X";
    S[0][3] = "X.X";
    S[0][4] = "X.X";
    S[0][5] = "XXX";
    S[1][1] = "..X";
    S[1][2] = "..X";
    S[1][3] = "..X";
    S[1][4] = "..X";
    S[1][5] = "..X";
    S[2][1] = "XXX";
    S[2][2] = "..X";
    S[2][3] = "XXX";
    S[2][4] = "X..";
    S[2][5] = "XXX";
    S[3][1] = "XXX";
    S[3][2] = "..X";
    S[3][3] = "XXX";
    S[3][4] = "..X";
    S[3][5] = "XXX";
    S[4][1] = "X.X";
    S[4][2] = "X.X";
    S[4][3] = "XXX";
    S[4][4] = "..X";
    S[4][5] = "..X";
    S[5][1] = "XXX";
    S[5][2] = "X..";
    S[5][3] = "XXX";
    S[5][4] = "..X";
    S[5][5] = "XXX";
    S[6][1] = "XXX";
    S[6][2] = "X..";
    S[6][3] = "XXX";
    S[6][4] = "X.X";
    S[6][5] = "XXX";
    S[7][1] = "XXX";
    S[7][2] = "..X";
    S[7][3] = "..X";
    S[7][4] = "..X";
    S[7][5] = "..X";
    S[8][1] = "XXX";
    S[8][2] = "X.X";
    S[8][3] = "XXX";
    S[8][4] = "X.X";
    S[8][5] = "XXX";
    S[9][1] = "XXX";
    S[9][2] = "X.X";
    S[9][3] = "XXX";
    S[9][4] = "..X";
    S[9][5] = "XXX";
    string arr;
    cin>>arr;
    int a[105];
    for(int i = 0; i<n; i++){
        if(arr[i] == '0') a[i]=0;
        if(arr[i] == '1') a[i]=1;
        if(arr[i] == '2') a[i]=2;
        if(arr[i] == '3') a[i]=3;
        if(arr[i] == '4') a[i]=4;
        if(arr[i] == '5') a[i]=5;
        if(arr[i] == '6') a[i]=6;
        if(arr[i] == '7') a[i]=7;
        if(arr[i] == '8') a[i]=8;
        if(arr[i] == '9') a[i]=9;
    }
    for(int i = 1; i<=5; i++){
        for(int j = 0; j<n; j++){
            cout<<S[a[j]][i];
            if(j < n-1) cout<<".";
        }
        cout<<endl;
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