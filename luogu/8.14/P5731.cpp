#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void test(){
    int n;
    cin>>n;
    int sum = n;
    int T = n/2;
    int a[n+1][n+1] = {0};
    int k = 1, i = 1, j = 1;
    while(T--){
        int lim = n;
        while(lim--){
            // cout<<j<<" ";
            a[i][j]=k;
            k++;
            j++;
        }
        i++;
        j--;
        lim = n-1;
        // cout<<endl;
        while(lim--){
            // cout<<i<<" ";
            a[i][j] = k;
            k++;
            i++;
        }
        j--;
        i--;
        lim = n-1;
        // cout<<endl;
        while(lim--){
            // cout<<j<<" ";
            a[i][j] = k;
            k++;
            j--;
        }
        i--;
        j++;
        lim = n-2;
        // cout<<endl;
        while(lim--){
            // cout<<i<<" ";
            a[i][j] = k;
            k++;
            i--;
        }
        n-=2;
        i++;
        j++;
        // cout<<endl;
        // cout<<n<<" "<<i<<" "<<j<<endl;
        // cout<<n<<" "<<i<<" "<<j<<endl;
        // for(int x = 1; x<=4; x++){
        //     for(int y = 1; y<=4; y++){
        //         cout<<setw(2)<<a[x][y]<<" ";
        //     }
        //     cout << endl;
        // }
        // cout<<endl;
        // cout<<endl;
    }
    if(n%2 != 0) {
        int p,q;
        p = sum/2;
        p++;
        q = sum/2;
        q++;
        a[p][q]=k;
    }
    for(int x = 1; x<=sum; x++){
            for(int y = 1; y<=sum; y++){
                cout<<setw(3)<<a[x][y];
                // if(y!=sum) cout<<" ";
            }
            if(x!=sum)
            cout << endl;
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