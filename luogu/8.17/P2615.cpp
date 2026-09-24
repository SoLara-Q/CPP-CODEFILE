#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int a[40][40] = {0};

void test(){
    int n;
    cin>>n;
    int x = 1, y = n/2;
    y++;
    a[x][y] = 1;
    for(int i = 2; i<=n*n; i++){
        if(x == 1 && y != n){
            x = n;
            y = y + 1;
            
        }else if(y == n && x != 1){
            x = x-1;
            y = 1;
            
        }else if(x == 1 && y == n){
            x = x+1;

            // cout<<i<<endl;
        }else if(x != 1 && y != n){
            int x1 = x-1, y1 = y+1;
            if(a[x1][y1] == 0){
                x = x1;
                y = y1;
            }else {
                x = x+1;
                y = y;
            }
        }
        a[x][y] = i;
        // cout<<x<<" "<<y<<endl;
    }
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=n; j++){
            cout<<a[i][j]<<" ";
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