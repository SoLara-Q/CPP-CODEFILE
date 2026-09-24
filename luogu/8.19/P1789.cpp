#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 10005;


int dx[12] = { 0, 1,-1, 0, 1, 1,-1,-1, 0, 0, 2,-2};
int dy[12] = { 1, 0, 0,-1, 1,-1, 1,-1, 2,-2, 0, 0};
void test(){
    int n,m,k;
    cin>>n>>m>>k;
    int lin[n+1][n+1] = {0};
    int xy[m+1][3];
    int op[k+1][3];
    for(int i = 1; i<=m; i++){
        cin>>xy[i][1]>>xy[i][2];
        lin[xy[i][1]][xy[i][2]] = 1;
        for(int j = 0; j<12; j++){
            int x = xy[i][1] + dx[j];
            int y = xy[i][2] + dy[j];
            // cout<<x<<" "<<y<<endl;
            if(x<1 || y<1 || x>n || y>n) continue;
            lin[x][y] = 1;
        }
    }
    // cout<<endl;
    for(int i = 1; i<=k; i++){
        cin>>op[i][1]>>op[i][2];
        lin[op[i][1]][op[i][2]] = 1;
        for(int j = -2; j<=2; j++){
            for(int k = -2; k<=2; k++){
                int x = op[i][1] + j;
                int y = op[i][2] + k;
                
                if(x<1 || y<1 || x>n || y>n) continue;

                // cout << x << " " << y << endl;
                lin[x][y] = 1;
                // int x = op[i][1] + j;
                // int 
            }
        }
    }
    int ans = 0;
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=n; j++){
            // cout<<lin[i][j]<<" ";
            if(lin[i][j] == 0) ans++;
        }
        // cout<<endl;
    }
    cout<<ans;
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