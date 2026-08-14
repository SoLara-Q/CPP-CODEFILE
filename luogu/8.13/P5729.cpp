#include <bits/stdc++.h>
using namespace std;
int cube[25][25][25];
void test(){
    int w, x, h;
    int q;
    cin >> w >> x >> h;
    int cnt = 0;
    for(int i = 1; i <= w; i++){
        for(int j = 1; j <= x; j++){
            for(int k = 1; k <= h; k++){
                cube[i][j][k] = 1;
            }
        }
    }
    cin >> q;
    while(q--){
        int x1,x2,y1,y2,z1,z2;
        cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2;
        
        for(int i = x1; i <= x2; i++){
            for(int j = y1; j <= y2; j++){
                for(int k = z1; k <= z2; k++){
                    cube[i][j][k] = 0;
                    cnt++;
                }
            }
        }
    }
    int cnt1 = 0;
    for(int i = 1; i <= w; i++){
        for(int j = 1; j <= x; j++){
            for(int k = 1; k <= h; k++){
                // cout << cube[i][j][k] << " ";
                if(cube[i][j][k] == 1){
                    cnt1++;
                }
            }
            // cout << endl;
        }
        // cout << endl;
    }
    cout << cnt1 << endl;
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